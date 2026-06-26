/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

module.exports = grammar({
  name: "blink",

  extras: ($) => [/\s+/, $.comment],

  word: ($) => $.identifier,

  conflicts: ($) => [
    [$.optional_type, $.primitive_type],
    [$.optional_type, $.type_reference],
    [$.optional_type, $.array_type],
    [$.range_type, $.primitive_type],
    [$.range_type, $.type_reference],
  ],

  rules: {
    source_file: ($) => repeat($._declaration),

    // -- line comment  or  --[[ block comment ]]
    comment: (_) =>
      token(
        choice(
          /--\[\[[\s\S]*?\]\]/,
          /--[^\r\n]*/,
        ),
      ),

    _declaration: ($) =>
      choice(
        $.type_declaration,
        $.option_declaration,
        $.event_declaration,
        $.function_declaration,
        $.enum_declaration,
        $.map_declaration,
        $.set_declaration,
        $.struct_declaration,
        $.import_declaration,
        $.scope_declaration,
      ),

    // type Name = <type>
    type_declaration: ($) =>
      seq("type", field("name", $.identifier), "=", field("type", $._type_expression)),

    // option Key = Value
    option_declaration: ($) =>
      seq("option", field("key", $.identifier), "=", field("value", $._option_value)),

    _option_value: ($) => choice($.string, $.boolean, $.identifier),

    // event Name { From: ..., Type: ..., Call: ..., Data: ... }
    event_declaration: ($) =>
      seq("event", field("name", $.identifier), "{", repeat($.field_pair), "}"),

    // function Name { Yield: ..., Data: ..., Return: ... }
    function_declaration: ($) =>
      seq("function", field("name", $.identifier), "{", repeat($.field_pair), "}"),

    // key: value,
    field_pair: ($) =>
      seq(field("key", $.identifier), ":", field("value", $._type_expression), optional(",")),

    // enum Name = { Variant, ... }
    // enum Name = "Tag" { Variant { field: type }, ... }
    enum_declaration: ($) =>
      seq(
        "enum",
        field("name", $.identifier),
        "=",
        optional(field("tag", $.string)),
        "{",
        repeat($.enum_variant),
        "}",
      ),

    enum_variant: ($) =>
      seq(
        field("name", $.identifier),
        optional(seq("{", repeat($.struct_field), "}")),
        optional(","),
      ),

    // map Name = { [KeyType]: ValueType }
    map_declaration: ($) =>
      seq(
        "map",
        field("name", $.identifier),
        "=",
        "{",
        "[",
        field("key", $._type_expression),
        "]",
        ":",
        field("value", $._type_expression),
        "}",
      ),

    // set Name = { Type }
    set_declaration: ($) =>
      seq("set", field("name", $.identifier), "=", "{", field("type", $._type_expression), "}"),

    // struct Name { field: Type, ... }
    struct_declaration: ($) =>
      seq("struct", field("name", $.identifier), "{", repeat($.struct_field), "}"),

    struct_field: ($) =>
      seq(field("name", $.identifier), ":", field("type", $._type_expression), optional(",")),

    // import "path" as Alias
    import_declaration: ($) =>
      seq(
        "import",
        field("path", $.string),
        optional(seq("as", field("alias", $.identifier))),
      ),

    // scope Name { ... }
    scope_declaration: ($) =>
      seq("scope", field("name", $.identifier), "{", repeat($._declaration), "}"),

    // ── Type expressions ─────────────────────────────────────────────────────

    _type_expression: ($) =>
      choice(
        $.optional_type,
        $.range_type,
        $.primitive_type,
        $.array_type,
        $.type_reference,
      ),

    // Primitives are a fixed closed set
    primitive_type: (_) =>
      choice(
        "u8", "u16", "u32",
        "i8", "i16", "i32",
        "f16", "f32", "f64",
        "boolean", "string", "buffer", "unknown",
        "Instance", "Color3", "vector", "CFrame",
        "BrickColor", "DateTime", "DateTimeMillis",
      ),

    // type?
    optional_type: ($) =>
      prec.right(
        1,
        seq(choice($.primitive_type, $.array_type, $.type_reference), "?"),
      ),

    // type(min..max)  or  type<min..max>
    range_type: ($) =>
      prec(
        1,
        seq(choice($.primitive_type, $.type_reference), $.range_constraint),
      ),

    range_constraint: ($) =>
      choice(
        seq("(", $.number, optional(seq("..", $.number)), ")"),
        seq("<", $.number, optional(seq("..", $.number)), ">"),
      ),

    // { Type }  ← array / homogeneous set
    array_type: ($) => seq("{", $._type_expression, "}"),

    // Any identifier used as a type name
    type_reference: ($) => $.identifier,

    // ── Terminals ────────────────────────────────────────────────────────────

    string: (_) => /"[^"]*"/,
    number: (_) => /[0-9]+/,
    boolean: (_) => choice("true", "false"),
    identifier: (_) => /[a-zA-Z_][a-zA-Z0-9_]*/,
  },
});
