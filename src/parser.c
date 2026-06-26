#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 108
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 79
#define ALIAS_COUNT 0
#define TOKEN_COUNT 51
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 7
#define MAX_ALIAS_SEQUENCE_LENGTH 10
#define PRODUCTION_ID_COUNT 12

enum ts_symbol_identifiers {
  sym_identifier = 1,
  sym_comment = 2,
  anon_sym_type = 3,
  anon_sym_EQ = 4,
  anon_sym_option = 5,
  anon_sym_event = 6,
  anon_sym_LBRACE = 7,
  anon_sym_RBRACE = 8,
  anon_sym_function = 9,
  anon_sym_COLON = 10,
  anon_sym_COMMA = 11,
  anon_sym_enum = 12,
  anon_sym_map = 13,
  anon_sym_LBRACK = 14,
  anon_sym_RBRACK = 15,
  anon_sym_set = 16,
  anon_sym_struct = 17,
  anon_sym_import = 18,
  anon_sym_as = 19,
  anon_sym_scope = 20,
  anon_sym_u8 = 21,
  anon_sym_u16 = 22,
  anon_sym_u32 = 23,
  anon_sym_i8 = 24,
  anon_sym_i16 = 25,
  anon_sym_i32 = 26,
  anon_sym_f16 = 27,
  anon_sym_f32 = 28,
  anon_sym_f64 = 29,
  anon_sym_boolean = 30,
  anon_sym_string = 31,
  anon_sym_buffer = 32,
  anon_sym_unknown = 33,
  anon_sym_Instance = 34,
  anon_sym_Color3 = 35,
  anon_sym_vector = 36,
  anon_sym_CFrame = 37,
  anon_sym_BrickColor = 38,
  anon_sym_DateTime = 39,
  anon_sym_DateTimeMillis = 40,
  anon_sym_QMARK = 41,
  anon_sym_LPAREN = 42,
  anon_sym_DOT_DOT = 43,
  anon_sym_RPAREN = 44,
  anon_sym_LT = 45,
  anon_sym_GT = 46,
  sym_string = 47,
  sym_number = 48,
  anon_sym_true = 49,
  anon_sym_false = 50,
  sym_source_file = 51,
  sym__declaration = 52,
  sym_type_declaration = 53,
  sym_option_declaration = 54,
  sym__option_value = 55,
  sym_event_declaration = 56,
  sym_function_declaration = 57,
  sym_field_pair = 58,
  sym_enum_declaration = 59,
  sym_enum_variant = 60,
  sym_map_declaration = 61,
  sym_set_declaration = 62,
  sym_struct_declaration = 63,
  sym_struct_field = 64,
  sym_import_declaration = 65,
  sym_scope_declaration = 66,
  sym__type_expression = 67,
  sym_primitive_type = 68,
  sym_optional_type = 69,
  sym_range_type = 70,
  sym_range_constraint = 71,
  sym_array_type = 72,
  sym_type_reference = 73,
  sym_boolean = 74,
  aux_sym_source_file_repeat1 = 75,
  aux_sym_event_declaration_repeat1 = 76,
  aux_sym_enum_declaration_repeat1 = 77,
  aux_sym_enum_variant_repeat1 = 78,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [sym_comment] = "comment",
  [anon_sym_type] = "type",
  [anon_sym_EQ] = "=",
  [anon_sym_option] = "option",
  [anon_sym_event] = "event",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_function] = "function",
  [anon_sym_COLON] = ":",
  [anon_sym_COMMA] = ",",
  [anon_sym_enum] = "enum",
  [anon_sym_map] = "map",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_set] = "set",
  [anon_sym_struct] = "struct",
  [anon_sym_import] = "import",
  [anon_sym_as] = "as",
  [anon_sym_scope] = "scope",
  [anon_sym_u8] = "u8",
  [anon_sym_u16] = "u16",
  [anon_sym_u32] = "u32",
  [anon_sym_i8] = "i8",
  [anon_sym_i16] = "i16",
  [anon_sym_i32] = "i32",
  [anon_sym_f16] = "f16",
  [anon_sym_f32] = "f32",
  [anon_sym_f64] = "f64",
  [anon_sym_boolean] = "boolean",
  [anon_sym_string] = "string",
  [anon_sym_buffer] = "buffer",
  [anon_sym_unknown] = "unknown",
  [anon_sym_Instance] = "Instance",
  [anon_sym_Color3] = "Color3",
  [anon_sym_vector] = "vector",
  [anon_sym_CFrame] = "CFrame",
  [anon_sym_BrickColor] = "BrickColor",
  [anon_sym_DateTime] = "DateTime",
  [anon_sym_DateTimeMillis] = "DateTimeMillis",
  [anon_sym_QMARK] = "\?",
  [anon_sym_LPAREN] = "(",
  [anon_sym_DOT_DOT] = "..",
  [anon_sym_RPAREN] = ")",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [sym_string] = "string",
  [sym_number] = "number",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_source_file] = "source_file",
  [sym__declaration] = "_declaration",
  [sym_type_declaration] = "type_declaration",
  [sym_option_declaration] = "option_declaration",
  [sym__option_value] = "_option_value",
  [sym_event_declaration] = "event_declaration",
  [sym_function_declaration] = "function_declaration",
  [sym_field_pair] = "field_pair",
  [sym_enum_declaration] = "enum_declaration",
  [sym_enum_variant] = "enum_variant",
  [sym_map_declaration] = "map_declaration",
  [sym_set_declaration] = "set_declaration",
  [sym_struct_declaration] = "struct_declaration",
  [sym_struct_field] = "struct_field",
  [sym_import_declaration] = "import_declaration",
  [sym_scope_declaration] = "scope_declaration",
  [sym__type_expression] = "_type_expression",
  [sym_primitive_type] = "primitive_type",
  [sym_optional_type] = "optional_type",
  [sym_range_type] = "range_type",
  [sym_range_constraint] = "range_constraint",
  [sym_array_type] = "array_type",
  [sym_type_reference] = "type_reference",
  [sym_boolean] = "boolean",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_event_declaration_repeat1] = "event_declaration_repeat1",
  [aux_sym_enum_declaration_repeat1] = "enum_declaration_repeat1",
  [aux_sym_enum_variant_repeat1] = "enum_variant_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [sym_comment] = sym_comment,
  [anon_sym_type] = anon_sym_type,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_option] = anon_sym_option,
  [anon_sym_event] = anon_sym_event,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_function] = anon_sym_function,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_enum] = anon_sym_enum,
  [anon_sym_map] = anon_sym_map,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_set] = anon_sym_set,
  [anon_sym_struct] = anon_sym_struct,
  [anon_sym_import] = anon_sym_import,
  [anon_sym_as] = anon_sym_as,
  [anon_sym_scope] = anon_sym_scope,
  [anon_sym_u8] = anon_sym_u8,
  [anon_sym_u16] = anon_sym_u16,
  [anon_sym_u32] = anon_sym_u32,
  [anon_sym_i8] = anon_sym_i8,
  [anon_sym_i16] = anon_sym_i16,
  [anon_sym_i32] = anon_sym_i32,
  [anon_sym_f16] = anon_sym_f16,
  [anon_sym_f32] = anon_sym_f32,
  [anon_sym_f64] = anon_sym_f64,
  [anon_sym_boolean] = anon_sym_boolean,
  [anon_sym_string] = anon_sym_string,
  [anon_sym_buffer] = anon_sym_buffer,
  [anon_sym_unknown] = anon_sym_unknown,
  [anon_sym_Instance] = anon_sym_Instance,
  [anon_sym_Color3] = anon_sym_Color3,
  [anon_sym_vector] = anon_sym_vector,
  [anon_sym_CFrame] = anon_sym_CFrame,
  [anon_sym_BrickColor] = anon_sym_BrickColor,
  [anon_sym_DateTime] = anon_sym_DateTime,
  [anon_sym_DateTimeMillis] = anon_sym_DateTimeMillis,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_DOT_DOT] = anon_sym_DOT_DOT,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [sym_string] = sym_string,
  [sym_number] = sym_number,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_source_file] = sym_source_file,
  [sym__declaration] = sym__declaration,
  [sym_type_declaration] = sym_type_declaration,
  [sym_option_declaration] = sym_option_declaration,
  [sym__option_value] = sym__option_value,
  [sym_event_declaration] = sym_event_declaration,
  [sym_function_declaration] = sym_function_declaration,
  [sym_field_pair] = sym_field_pair,
  [sym_enum_declaration] = sym_enum_declaration,
  [sym_enum_variant] = sym_enum_variant,
  [sym_map_declaration] = sym_map_declaration,
  [sym_set_declaration] = sym_set_declaration,
  [sym_struct_declaration] = sym_struct_declaration,
  [sym_struct_field] = sym_struct_field,
  [sym_import_declaration] = sym_import_declaration,
  [sym_scope_declaration] = sym_scope_declaration,
  [sym__type_expression] = sym__type_expression,
  [sym_primitive_type] = sym_primitive_type,
  [sym_optional_type] = sym_optional_type,
  [sym_range_type] = sym_range_type,
  [sym_range_constraint] = sym_range_constraint,
  [sym_array_type] = sym_array_type,
  [sym_type_reference] = sym_type_reference,
  [sym_boolean] = sym_boolean,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_event_declaration_repeat1] = aux_sym_event_declaration_repeat1,
  [aux_sym_enum_declaration_repeat1] = aux_sym_enum_declaration_repeat1,
  [aux_sym_enum_variant_repeat1] = aux_sym_enum_variant_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_type] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_option] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_event] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_function] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_enum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_map] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_set] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_struct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_import] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_as] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_scope] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_f16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_f32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_f64] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_boolean] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_string] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_buffer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_unknown] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Instance] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Color3] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_vector] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CFrame] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BrickColor] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DateTime] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DateTimeMillis] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__declaration] = {
    .visible = false,
    .named = true,
  },
  [sym_type_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_option_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym__option_value] = {
    .visible = false,
    .named = true,
  },
  [sym_event_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_function_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_field_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_variant] = {
    .visible = true,
    .named = true,
  },
  [sym_map_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_set_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_field] = {
    .visible = true,
    .named = true,
  },
  [sym_import_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_scope_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym__type_expression] = {
    .visible = false,
    .named = true,
  },
  [sym_primitive_type] = {
    .visible = true,
    .named = true,
  },
  [sym_optional_type] = {
    .visible = true,
    .named = true,
  },
  [sym_range_type] = {
    .visible = true,
    .named = true,
  },
  [sym_range_constraint] = {
    .visible = true,
    .named = true,
  },
  [sym_array_type] = {
    .visible = true,
    .named = true,
  },
  [sym_type_reference] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_event_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_enum_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_enum_variant_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_alias = 1,
  field_key = 2,
  field_name = 3,
  field_path = 4,
  field_tag = 5,
  field_type = 6,
  field_value = 7,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_alias] = "alias",
  [field_key] = "key",
  [field_name] = "name",
  [field_path] = "path",
  [field_tag] = "tag",
  [field_type] = "type",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [3] = {.index = 3, .length = 2},
  [4] = {.index = 5, .length = 1},
  [5] = {.index = 6, .length = 2},
  [6] = {.index = 8, .length = 1},
  [7] = {.index = 9, .length = 2},
  [8] = {.index = 11, .length = 2},
  [9] = {.index = 13, .length = 2},
  [10] = {.index = 15, .length = 2},
  [11] = {.index = 17, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_path, 1},
  [1] =
    {field_name, 1},
    {field_type, 3},
  [3] =
    {field_key, 1},
    {field_value, 3},
  [5] =
    {field_name, 1},
  [6] =
    {field_alias, 3},
    {field_path, 1},
  [8] =
    {field_name, 0},
  [9] =
    {field_key, 0},
    {field_value, 2},
  [11] =
    {field_name, 1},
    {field_tag, 3},
  [13] =
    {field_name, 1},
    {field_type, 4},
  [15] =
    {field_name, 0},
    {field_type, 2},
  [17] =
    {field_key, 5},
    {field_name, 1},
    {field_value, 8},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(6);
      ADVANCE_MAP(
        '"', 1,
        '(', 21,
        ')', 23,
        ',', 17,
        '-', 2,
        '.', 3,
        ':', 16,
        '<', 24,
        '=', 13,
        '>', 25,
        '?', 20,
        '[', 18,
        ']', 19,
        '{', 14,
        '}', 15,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(27);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(28);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(26);
      if (lookahead != 0) ADVANCE(1);
      END_STATE();
    case 2:
      if (lookahead == '-') ADVANCE(9);
      END_STATE();
    case 3:
      if (lookahead == '.') ADVANCE(22);
      END_STATE();
    case 4:
      if (lookahead == ']') ADVANCE(5);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(4);
      END_STATE();
    case 5:
      if (lookahead == ']') ADVANCE(7);
      END_STATE();
    case 6:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 7:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 8:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '[') ADVANCE(11);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(12);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '[') ADVANCE(8);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(12);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == ']') ADVANCE(12);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(12);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == ']') ADVANCE(10);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(4);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') ADVANCE(11);
      if (lookahead != 0) ADVANCE(12);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(12);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(anon_sym_DOT_DOT);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(sym_string);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(27);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(28);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      ADVANCE_MAP(
        'B', 1,
        'C', 2,
        'D', 3,
        'I', 4,
        'a', 5,
        'b', 6,
        'e', 7,
        'f', 8,
        'i', 9,
        'm', 10,
        'o', 11,
        's', 12,
        't', 13,
        'u', 14,
        'v', 15,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'r') ADVANCE(16);
      END_STATE();
    case 2:
      if (lookahead == 'F') ADVANCE(17);
      if (lookahead == 'o') ADVANCE(18);
      END_STATE();
    case 3:
      if (lookahead == 'a') ADVANCE(19);
      END_STATE();
    case 4:
      if (lookahead == 'n') ADVANCE(20);
      END_STATE();
    case 5:
      if (lookahead == 's') ADVANCE(21);
      END_STATE();
    case 6:
      if (lookahead == 'o') ADVANCE(22);
      if (lookahead == 'u') ADVANCE(23);
      END_STATE();
    case 7:
      if (lookahead == 'n') ADVANCE(24);
      if (lookahead == 'v') ADVANCE(25);
      END_STATE();
    case 8:
      if (lookahead == '1') ADVANCE(26);
      if (lookahead == '3') ADVANCE(27);
      if (lookahead == '6') ADVANCE(28);
      if (lookahead == 'a') ADVANCE(29);
      if (lookahead == 'u') ADVANCE(30);
      END_STATE();
    case 9:
      if (lookahead == '1') ADVANCE(31);
      if (lookahead == '3') ADVANCE(32);
      if (lookahead == '8') ADVANCE(33);
      if (lookahead == 'm') ADVANCE(34);
      END_STATE();
    case 10:
      if (lookahead == 'a') ADVANCE(35);
      END_STATE();
    case 11:
      if (lookahead == 'p') ADVANCE(36);
      END_STATE();
    case 12:
      if (lookahead == 'c') ADVANCE(37);
      if (lookahead == 'e') ADVANCE(38);
      if (lookahead == 't') ADVANCE(39);
      END_STATE();
    case 13:
      if (lookahead == 'r') ADVANCE(40);
      if (lookahead == 'y') ADVANCE(41);
      END_STATE();
    case 14:
      if (lookahead == '1') ADVANCE(42);
      if (lookahead == '3') ADVANCE(43);
      if (lookahead == '8') ADVANCE(44);
      if (lookahead == 'n') ADVANCE(45);
      END_STATE();
    case 15:
      if (lookahead == 'e') ADVANCE(46);
      END_STATE();
    case 16:
      if (lookahead == 'i') ADVANCE(47);
      END_STATE();
    case 17:
      if (lookahead == 'r') ADVANCE(48);
      END_STATE();
    case 18:
      if (lookahead == 'l') ADVANCE(49);
      END_STATE();
    case 19:
      if (lookahead == 't') ADVANCE(50);
      END_STATE();
    case 20:
      if (lookahead == 's') ADVANCE(51);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_as);
      END_STATE();
    case 22:
      if (lookahead == 'o') ADVANCE(52);
      END_STATE();
    case 23:
      if (lookahead == 'f') ADVANCE(53);
      END_STATE();
    case 24:
      if (lookahead == 'u') ADVANCE(54);
      END_STATE();
    case 25:
      if (lookahead == 'e') ADVANCE(55);
      END_STATE();
    case 26:
      if (lookahead == '6') ADVANCE(56);
      END_STATE();
    case 27:
      if (lookahead == '2') ADVANCE(57);
      END_STATE();
    case 28:
      if (lookahead == '4') ADVANCE(58);
      END_STATE();
    case 29:
      if (lookahead == 'l') ADVANCE(59);
      END_STATE();
    case 30:
      if (lookahead == 'n') ADVANCE(60);
      END_STATE();
    case 31:
      if (lookahead == '6') ADVANCE(61);
      END_STATE();
    case 32:
      if (lookahead == '2') ADVANCE(62);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(anon_sym_i8);
      END_STATE();
    case 34:
      if (lookahead == 'p') ADVANCE(63);
      END_STATE();
    case 35:
      if (lookahead == 'p') ADVANCE(64);
      END_STATE();
    case 36:
      if (lookahead == 't') ADVANCE(65);
      END_STATE();
    case 37:
      if (lookahead == 'o') ADVANCE(66);
      END_STATE();
    case 38:
      if (lookahead == 't') ADVANCE(67);
      END_STATE();
    case 39:
      if (lookahead == 'r') ADVANCE(68);
      END_STATE();
    case 40:
      if (lookahead == 'u') ADVANCE(69);
      END_STATE();
    case 41:
      if (lookahead == 'p') ADVANCE(70);
      END_STATE();
    case 42:
      if (lookahead == '6') ADVANCE(71);
      END_STATE();
    case 43:
      if (lookahead == '2') ADVANCE(72);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_u8);
      END_STATE();
    case 45:
      if (lookahead == 'k') ADVANCE(73);
      END_STATE();
    case 46:
      if (lookahead == 'c') ADVANCE(74);
      END_STATE();
    case 47:
      if (lookahead == 'c') ADVANCE(75);
      END_STATE();
    case 48:
      if (lookahead == 'a') ADVANCE(76);
      END_STATE();
    case 49:
      if (lookahead == 'o') ADVANCE(77);
      END_STATE();
    case 50:
      if (lookahead == 'e') ADVANCE(78);
      END_STATE();
    case 51:
      if (lookahead == 't') ADVANCE(79);
      END_STATE();
    case 52:
      if (lookahead == 'l') ADVANCE(80);
      END_STATE();
    case 53:
      if (lookahead == 'f') ADVANCE(81);
      END_STATE();
    case 54:
      if (lookahead == 'm') ADVANCE(82);
      END_STATE();
    case 55:
      if (lookahead == 'n') ADVANCE(83);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_f16);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_f32);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_f64);
      END_STATE();
    case 59:
      if (lookahead == 's') ADVANCE(84);
      END_STATE();
    case 60:
      if (lookahead == 'c') ADVANCE(85);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_i16);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(anon_sym_i32);
      END_STATE();
    case 63:
      if (lookahead == 'o') ADVANCE(86);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_map);
      END_STATE();
    case 65:
      if (lookahead == 'i') ADVANCE(87);
      END_STATE();
    case 66:
      if (lookahead == 'p') ADVANCE(88);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_set);
      END_STATE();
    case 68:
      if (lookahead == 'i') ADVANCE(89);
      if (lookahead == 'u') ADVANCE(90);
      END_STATE();
    case 69:
      if (lookahead == 'e') ADVANCE(91);
      END_STATE();
    case 70:
      if (lookahead == 'e') ADVANCE(92);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_u16);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_u32);
      END_STATE();
    case 73:
      if (lookahead == 'n') ADVANCE(93);
      END_STATE();
    case 74:
      if (lookahead == 't') ADVANCE(94);
      END_STATE();
    case 75:
      if (lookahead == 'k') ADVANCE(95);
      END_STATE();
    case 76:
      if (lookahead == 'm') ADVANCE(96);
      END_STATE();
    case 77:
      if (lookahead == 'r') ADVANCE(97);
      END_STATE();
    case 78:
      if (lookahead == 'T') ADVANCE(98);
      END_STATE();
    case 79:
      if (lookahead == 'a') ADVANCE(99);
      END_STATE();
    case 80:
      if (lookahead == 'e') ADVANCE(100);
      END_STATE();
    case 81:
      if (lookahead == 'e') ADVANCE(101);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(anon_sym_enum);
      END_STATE();
    case 83:
      if (lookahead == 't') ADVANCE(102);
      END_STATE();
    case 84:
      if (lookahead == 'e') ADVANCE(103);
      END_STATE();
    case 85:
      if (lookahead == 't') ADVANCE(104);
      END_STATE();
    case 86:
      if (lookahead == 'r') ADVANCE(105);
      END_STATE();
    case 87:
      if (lookahead == 'o') ADVANCE(106);
      END_STATE();
    case 88:
      if (lookahead == 'e') ADVANCE(107);
      END_STATE();
    case 89:
      if (lookahead == 'n') ADVANCE(108);
      END_STATE();
    case 90:
      if (lookahead == 'c') ADVANCE(109);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_type);
      END_STATE();
    case 93:
      if (lookahead == 'o') ADVANCE(110);
      END_STATE();
    case 94:
      if (lookahead == 'o') ADVANCE(111);
      END_STATE();
    case 95:
      if (lookahead == 'C') ADVANCE(112);
      END_STATE();
    case 96:
      if (lookahead == 'e') ADVANCE(113);
      END_STATE();
    case 97:
      if (lookahead == '3') ADVANCE(114);
      END_STATE();
    case 98:
      if (lookahead == 'i') ADVANCE(115);
      END_STATE();
    case 99:
      if (lookahead == 'n') ADVANCE(116);
      END_STATE();
    case 100:
      if (lookahead == 'a') ADVANCE(117);
      END_STATE();
    case 101:
      if (lookahead == 'r') ADVANCE(118);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(anon_sym_event);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 104:
      if (lookahead == 'i') ADVANCE(119);
      END_STATE();
    case 105:
      if (lookahead == 't') ADVANCE(120);
      END_STATE();
    case 106:
      if (lookahead == 'n') ADVANCE(121);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(anon_sym_scope);
      END_STATE();
    case 108:
      if (lookahead == 'g') ADVANCE(122);
      END_STATE();
    case 109:
      if (lookahead == 't') ADVANCE(123);
      END_STATE();
    case 110:
      if (lookahead == 'w') ADVANCE(124);
      END_STATE();
    case 111:
      if (lookahead == 'r') ADVANCE(125);
      END_STATE();
    case 112:
      if (lookahead == 'o') ADVANCE(126);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(anon_sym_CFrame);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(anon_sym_Color3);
      END_STATE();
    case 115:
      if (lookahead == 'm') ADVANCE(127);
      END_STATE();
    case 116:
      if (lookahead == 'c') ADVANCE(128);
      END_STATE();
    case 117:
      if (lookahead == 'n') ADVANCE(129);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(anon_sym_buffer);
      END_STATE();
    case 119:
      if (lookahead == 'o') ADVANCE(130);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(anon_sym_import);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(anon_sym_option);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(anon_sym_string);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(anon_sym_struct);
      END_STATE();
    case 124:
      if (lookahead == 'n') ADVANCE(131);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_vector);
      END_STATE();
    case 126:
      if (lookahead == 'l') ADVANCE(132);
      END_STATE();
    case 127:
      if (lookahead == 'e') ADVANCE(133);
      END_STATE();
    case 128:
      if (lookahead == 'e') ADVANCE(134);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(anon_sym_boolean);
      END_STATE();
    case 130:
      if (lookahead == 'n') ADVANCE(135);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_unknown);
      END_STATE();
    case 132:
      if (lookahead == 'o') ADVANCE(136);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_DateTime);
      if (lookahead == 'M') ADVANCE(137);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(anon_sym_Instance);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(anon_sym_function);
      END_STATE();
    case 136:
      if (lookahead == 'r') ADVANCE(138);
      END_STATE();
    case 137:
      if (lookahead == 'i') ADVANCE(139);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_BrickColor);
      END_STATE();
    case 139:
      if (lookahead == 'l') ADVANCE(140);
      END_STATE();
    case 140:
      if (lookahead == 'l') ADVANCE(141);
      END_STATE();
    case 141:
      if (lookahead == 'i') ADVANCE(142);
      END_STATE();
    case 142:
      if (lookahead == 's') ADVANCE(143);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(anon_sym_DateTimeMillis);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 0},
  [8] = {.lex_state = 0},
  [9] = {.lex_state = 0},
  [10] = {.lex_state = 0},
  [11] = {.lex_state = 0},
  [12] = {.lex_state = 0},
  [13] = {.lex_state = 0},
  [14] = {.lex_state = 0},
  [15] = {.lex_state = 0},
  [16] = {.lex_state = 0},
  [17] = {.lex_state = 0},
  [18] = {.lex_state = 0},
  [19] = {.lex_state = 0},
  [20] = {.lex_state = 0},
  [21] = {.lex_state = 0},
  [22] = {.lex_state = 0},
  [23] = {.lex_state = 0},
  [24] = {.lex_state = 0},
  [25] = {.lex_state = 0},
  [26] = {.lex_state = 0},
  [27] = {.lex_state = 0},
  [28] = {.lex_state = 0},
  [29] = {.lex_state = 0},
  [30] = {.lex_state = 0},
  [31] = {.lex_state = 0},
  [32] = {.lex_state = 0},
  [33] = {.lex_state = 0},
  [34] = {.lex_state = 0},
  [35] = {.lex_state = 0},
  [36] = {.lex_state = 0},
  [37] = {.lex_state = 0},
  [38] = {.lex_state = 0},
  [39] = {.lex_state = 0},
  [40] = {.lex_state = 0},
  [41] = {.lex_state = 0},
  [42] = {.lex_state = 0},
  [43] = {.lex_state = 0},
  [44] = {.lex_state = 0},
  [45] = {.lex_state = 0},
  [46] = {.lex_state = 0},
  [47] = {.lex_state = 0},
  [48] = {.lex_state = 0},
  [49] = {.lex_state = 0},
  [50] = {.lex_state = 0},
  [51] = {.lex_state = 0},
  [52] = {.lex_state = 0},
  [53] = {.lex_state = 0},
  [54] = {.lex_state = 0},
  [55] = {.lex_state = 0},
  [56] = {.lex_state = 0},
  [57] = {.lex_state = 0},
  [58] = {.lex_state = 0},
  [59] = {.lex_state = 0},
  [60] = {.lex_state = 0},
  [61] = {.lex_state = 0},
  [62] = {.lex_state = 0},
  [63] = {.lex_state = 0},
  [64] = {.lex_state = 0},
  [65] = {.lex_state = 0},
  [66] = {.lex_state = 0},
  [67] = {.lex_state = 0},
  [68] = {.lex_state = 0},
  [69] = {.lex_state = 0},
  [70] = {.lex_state = 0},
  [71] = {.lex_state = 0},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 0},
  [74] = {.lex_state = 0},
  [75] = {.lex_state = 0},
  [76] = {.lex_state = 0},
  [77] = {.lex_state = 0},
  [78] = {.lex_state = 0},
  [79] = {.lex_state = 0},
  [80] = {.lex_state = 0},
  [81] = {.lex_state = 0},
  [82] = {.lex_state = 0},
  [83] = {.lex_state = 0},
  [84] = {.lex_state = 0},
  [85] = {.lex_state = 0},
  [86] = {.lex_state = 0},
  [87] = {.lex_state = 0},
  [88] = {.lex_state = 0},
  [89] = {.lex_state = 0},
  [90] = {.lex_state = 0},
  [91] = {.lex_state = 0},
  [92] = {.lex_state = 0},
  [93] = {.lex_state = 0},
  [94] = {.lex_state = 0},
  [95] = {.lex_state = 0},
  [96] = {.lex_state = 0},
  [97] = {.lex_state = 0},
  [98] = {.lex_state = 0},
  [99] = {.lex_state = 0},
  [100] = {.lex_state = 0},
  [101] = {.lex_state = 0},
  [102] = {.lex_state = 0},
  [103] = {.lex_state = 0},
  [104] = {.lex_state = 0},
  [105] = {.lex_state = 0},
  [106] = {.lex_state = 0},
  [107] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
    [anon_sym_type] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_option] = ACTIONS(1),
    [anon_sym_event] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_function] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_enum] = ACTIONS(1),
    [anon_sym_map] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_set] = ACTIONS(1),
    [anon_sym_struct] = ACTIONS(1),
    [anon_sym_import] = ACTIONS(1),
    [anon_sym_as] = ACTIONS(1),
    [anon_sym_scope] = ACTIONS(1),
    [anon_sym_u8] = ACTIONS(1),
    [anon_sym_u16] = ACTIONS(1),
    [anon_sym_u32] = ACTIONS(1),
    [anon_sym_i8] = ACTIONS(1),
    [anon_sym_i16] = ACTIONS(1),
    [anon_sym_i32] = ACTIONS(1),
    [anon_sym_f16] = ACTIONS(1),
    [anon_sym_f32] = ACTIONS(1),
    [anon_sym_f64] = ACTIONS(1),
    [anon_sym_boolean] = ACTIONS(1),
    [anon_sym_string] = ACTIONS(1),
    [anon_sym_buffer] = ACTIONS(1),
    [anon_sym_unknown] = ACTIONS(1),
    [anon_sym_Instance] = ACTIONS(1),
    [anon_sym_Color3] = ACTIONS(1),
    [anon_sym_vector] = ACTIONS(1),
    [anon_sym_CFrame] = ACTIONS(1),
    [anon_sym_BrickColor] = ACTIONS(1),
    [anon_sym_DateTime] = ACTIONS(1),
    [anon_sym_DateTimeMillis] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_DOT_DOT] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [sym_string] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(76),
    [sym__declaration] = STATE(12),
    [sym_type_declaration] = STATE(12),
    [sym_option_declaration] = STATE(12),
    [sym_event_declaration] = STATE(12),
    [sym_function_declaration] = STATE(12),
    [sym_enum_declaration] = STATE(12),
    [sym_map_declaration] = STATE(12),
    [sym_set_declaration] = STATE(12),
    [sym_struct_declaration] = STATE(12),
    [sym_import_declaration] = STATE(12),
    [sym_scope_declaration] = STATE(12),
    [aux_sym_source_file_repeat1] = STATE(12),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_comment] = ACTIONS(3),
    [anon_sym_type] = ACTIONS(7),
    [anon_sym_option] = ACTIONS(9),
    [anon_sym_event] = ACTIONS(11),
    [anon_sym_function] = ACTIONS(13),
    [anon_sym_enum] = ACTIONS(15),
    [anon_sym_map] = ACTIONS(17),
    [anon_sym_set] = ACTIONS(19),
    [anon_sym_struct] = ACTIONS(21),
    [anon_sym_import] = ACTIONS(23),
    [anon_sym_scope] = ACTIONS(25),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(60), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [44] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(106), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [88] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(71), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [132] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(73), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [176] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(37), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [220] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(58), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [264] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      sym_identifier,
    ACTIONS(29), 1,
      anon_sym_LBRACE,
    STATE(17), 1,
      sym_array_type,
    STATE(13), 2,
      sym_primitive_type,
      sym_type_reference,
    STATE(87), 3,
      sym__type_expression,
      sym_optional_type,
      sym_range_type,
    ACTIONS(31), 20,
      anon_sym_u8,
      anon_sym_u16,
      anon_sym_u32,
      anon_sym_i8,
      anon_sym_i16,
      anon_sym_i32,
      anon_sym_f16,
      anon_sym_f32,
      anon_sym_f64,
      anon_sym_boolean,
      anon_sym_string,
      anon_sym_buffer,
      anon_sym_unknown,
      anon_sym_Instance,
      anon_sym_Color3,
      anon_sym_vector,
      anon_sym_CFrame,
      anon_sym_BrickColor,
      anon_sym_DateTime,
      anon_sym_DateTimeMillis,
  [308] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(35), 1,
      anon_sym_type,
    ACTIONS(38), 1,
      anon_sym_option,
    ACTIONS(41), 1,
      anon_sym_event,
    ACTIONS(44), 1,
      anon_sym_function,
    ACTIONS(47), 1,
      anon_sym_enum,
    ACTIONS(50), 1,
      anon_sym_map,
    ACTIONS(53), 1,
      anon_sym_set,
    ACTIONS(56), 1,
      anon_sym_struct,
    ACTIONS(59), 1,
      anon_sym_import,
    ACTIONS(62), 1,
      anon_sym_scope,
    ACTIONS(33), 2,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
    STATE(9), 12,
      sym__declaration,
      sym_type_declaration,
      sym_option_declaration,
      sym_event_declaration,
      sym_function_declaration,
      sym_enum_declaration,
      sym_map_declaration,
      sym_set_declaration,
      sym_struct_declaration,
      sym_import_declaration,
      sym_scope_declaration,
      aux_sym_source_file_repeat1,
  [360] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      anon_sym_type,
    ACTIONS(9), 1,
      anon_sym_option,
    ACTIONS(11), 1,
      anon_sym_event,
    ACTIONS(13), 1,
      anon_sym_function,
    ACTIONS(15), 1,
      anon_sym_enum,
    ACTIONS(17), 1,
      anon_sym_map,
    ACTIONS(19), 1,
      anon_sym_set,
    ACTIONS(21), 1,
      anon_sym_struct,
    ACTIONS(23), 1,
      anon_sym_import,
    ACTIONS(25), 1,
      anon_sym_scope,
    ACTIONS(65), 1,
      anon_sym_RBRACE,
    STATE(11), 12,
      sym__declaration,
      sym_type_declaration,
      sym_option_declaration,
      sym_event_declaration,
      sym_function_declaration,
      sym_enum_declaration,
      sym_map_declaration,
      sym_set_declaration,
      sym_struct_declaration,
      sym_import_declaration,
      sym_scope_declaration,
      aux_sym_source_file_repeat1,
  [411] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      anon_sym_type,
    ACTIONS(9), 1,
      anon_sym_option,
    ACTIONS(11), 1,
      anon_sym_event,
    ACTIONS(13), 1,
      anon_sym_function,
    ACTIONS(15), 1,
      anon_sym_enum,
    ACTIONS(17), 1,
      anon_sym_map,
    ACTIONS(19), 1,
      anon_sym_set,
    ACTIONS(21), 1,
      anon_sym_struct,
    ACTIONS(23), 1,
      anon_sym_import,
    ACTIONS(25), 1,
      anon_sym_scope,
    ACTIONS(67), 1,
      anon_sym_RBRACE,
    STATE(9), 12,
      sym__declaration,
      sym_type_declaration,
      sym_option_declaration,
      sym_event_declaration,
      sym_function_declaration,
      sym_enum_declaration,
      sym_map_declaration,
      sym_set_declaration,
      sym_struct_declaration,
      sym_import_declaration,
      sym_scope_declaration,
      aux_sym_source_file_repeat1,
  [462] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      anon_sym_type,
    ACTIONS(9), 1,
      anon_sym_option,
    ACTIONS(11), 1,
      anon_sym_event,
    ACTIONS(13), 1,
      anon_sym_function,
    ACTIONS(15), 1,
      anon_sym_enum,
    ACTIONS(17), 1,
      anon_sym_map,
    ACTIONS(19), 1,
      anon_sym_set,
    ACTIONS(21), 1,
      anon_sym_struct,
    ACTIONS(23), 1,
      anon_sym_import,
    ACTIONS(25), 1,
      anon_sym_scope,
    ACTIONS(69), 1,
      ts_builtin_sym_end,
    STATE(9), 12,
      sym__declaration,
      sym_type_declaration,
      sym_option_declaration,
      sym_event_declaration,
      sym_function_declaration,
      sym_enum_declaration,
      sym_map_declaration,
      sym_set_declaration,
      sym_struct_declaration,
      sym_import_declaration,
      sym_scope_declaration,
      aux_sym_source_file_repeat1,
  [513] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(75), 1,
      anon_sym_QMARK,
    ACTIONS(77), 1,
      anon_sym_LPAREN,
    ACTIONS(79), 1,
      anon_sym_LT,
    STATE(20), 1,
      sym_range_constraint,
    ACTIONS(71), 4,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(73), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [548] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(81), 7,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_QMARK,
      anon_sym_LPAREN,
      anon_sym_LT,
    ACTIONS(83), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [574] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(85), 7,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_QMARK,
      anon_sym_LPAREN,
      anon_sym_LT,
    ACTIONS(87), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [600] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(89), 5,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_QMARK,
    ACTIONS(91), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [624] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(75), 1,
      anon_sym_QMARK,
    ACTIONS(71), 4,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(73), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [650] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(93), 4,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(95), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [673] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(97), 4,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(99), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [696] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(101), 4,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(103), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [719] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(105), 4,
      ts_builtin_sym_end,
      anon_sym_RBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(107), 11,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
      sym_identifier,
  [742] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(111), 1,
      anon_sym_as,
    ACTIONS(109), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [763] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(113), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [781] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(115), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [799] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(117), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [817] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(119), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [835] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(121), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [853] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(123), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [871] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(125), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [889] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(127), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [907] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(129), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [925] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(131), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [943] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(133), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [961] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(135), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [979] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(137), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [997] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(139), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [1015] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(141), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [1033] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(143), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [1051] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(145), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [1069] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(147), 12,
      ts_builtin_sym_end,
      anon_sym_type,
      anon_sym_option,
      anon_sym_event,
      anon_sym_RBRACE,
      anon_sym_function,
      anon_sym_enum,
      anon_sym_map,
      anon_sym_set,
      anon_sym_struct,
      anon_sym_import,
      anon_sym_scope,
  [1087] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(149), 1,
      sym_identifier,
    ACTIONS(151), 1,
      sym_string,
    ACTIONS(153), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(29), 2,
      sym__option_value,
      sym_boolean,
  [1105] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      sym_identifier,
    ACTIONS(157), 1,
      anon_sym_RBRACE,
    STATE(47), 2,
      sym_struct_field,
      aux_sym_enum_variant_repeat1,
  [1119] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      sym_identifier,
    ACTIONS(159), 1,
      anon_sym_RBRACE,
    STATE(52), 2,
      sym_struct_field,
      aux_sym_enum_variant_repeat1,
  [1133] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(161), 1,
      sym_identifier,
    ACTIONS(163), 1,
      anon_sym_RBRACE,
    STATE(54), 2,
      sym_enum_variant,
      aux_sym_enum_declaration_repeat1,
  [1147] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(167), 1,
      anon_sym_LBRACE,
    ACTIONS(169), 1,
      anon_sym_COMMA,
    ACTIONS(165), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1161] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      sym_identifier,
    ACTIONS(171), 1,
      anon_sym_RBRACE,
    STATE(42), 2,
      sym_struct_field,
      aux_sym_enum_variant_repeat1,
  [1175] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(173), 1,
      sym_identifier,
    ACTIONS(176), 1,
      anon_sym_RBRACE,
    STATE(47), 2,
      sym_struct_field,
      aux_sym_enum_variant_repeat1,
  [1189] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(178), 1,
      sym_identifier,
    ACTIONS(181), 1,
      anon_sym_RBRACE,
    STATE(48), 2,
      sym_field_pair,
      aux_sym_event_declaration_repeat1,
  [1203] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(183), 1,
      sym_identifier,
    ACTIONS(185), 1,
      anon_sym_RBRACE,
    STATE(48), 2,
      sym_field_pair,
      aux_sym_event_declaration_repeat1,
  [1217] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(183), 1,
      sym_identifier,
    ACTIONS(187), 1,
      anon_sym_RBRACE,
    STATE(48), 2,
      sym_field_pair,
      aux_sym_event_declaration_repeat1,
  [1231] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(161), 1,
      sym_identifier,
    ACTIONS(189), 1,
      anon_sym_RBRACE,
    STATE(44), 2,
      sym_enum_variant,
      aux_sym_enum_declaration_repeat1,
  [1245] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(155), 1,
      sym_identifier,
    ACTIONS(191), 1,
      anon_sym_RBRACE,
    STATE(47), 2,
      sym_struct_field,
      aux_sym_enum_variant_repeat1,
  [1259] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(161), 1,
      sym_identifier,
    ACTIONS(193), 1,
      anon_sym_RBRACE,
    STATE(55), 2,
      sym_enum_variant,
      aux_sym_enum_declaration_repeat1,
  [1273] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(195), 1,
      sym_identifier,
    ACTIONS(198), 1,
      anon_sym_RBRACE,
    STATE(54), 2,
      sym_enum_variant,
      aux_sym_enum_declaration_repeat1,
  [1287] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(161), 1,
      sym_identifier,
    ACTIONS(200), 1,
      anon_sym_RBRACE,
    STATE(54), 2,
      sym_enum_variant,
      aux_sym_enum_declaration_repeat1,
  [1301] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(183), 1,
      sym_identifier,
    ACTIONS(202), 1,
      anon_sym_RBRACE,
    STATE(50), 2,
      sym_field_pair,
      aux_sym_event_declaration_repeat1,
  [1315] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(183), 1,
      sym_identifier,
    ACTIONS(204), 1,
      anon_sym_RBRACE,
    STATE(49), 2,
      sym_field_pair,
      aux_sym_event_declaration_repeat1,
  [1329] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(208), 1,
      anon_sym_COMMA,
    ACTIONS(206), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1340] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(212), 1,
      anon_sym_COMMA,
    ACTIONS(210), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1351] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(216), 1,
      anon_sym_COMMA,
    ACTIONS(214), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1362] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(220), 1,
      anon_sym_COMMA,
    ACTIONS(218), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1373] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(222), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1381] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(224), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1389] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(226), 1,
      anon_sym_DOT_DOT,
    ACTIONS(228), 1,
      anon_sym_GT,
  [1399] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(228), 1,
      anon_sym_RPAREN,
    ACTIONS(230), 1,
      anon_sym_DOT_DOT,
  [1409] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(232), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1417] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(218), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1425] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(234), 1,
      anon_sym_LBRACE,
    ACTIONS(236), 1,
      sym_string,
  [1435] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(238), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1443] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(240), 1,
      anon_sym_EQ,
  [1450] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(242), 1,
      anon_sym_RBRACE,
  [1457] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(244), 1,
      anon_sym_LBRACE,
  [1464] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(246), 1,
      anon_sym_RBRACE,
  [1471] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(248), 1,
      anon_sym_EQ,
  [1478] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(250), 1,
      anon_sym_LBRACE,
  [1485] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(252), 1,
      ts_builtin_sym_end,
  [1492] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(254), 1,
      sym_identifier,
  [1499] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(256), 1,
      anon_sym_EQ,
  [1506] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(258), 1,
      anon_sym_EQ,
  [1513] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(260), 1,
      anon_sym_EQ,
  [1520] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(262), 1,
      anon_sym_LBRACE,
  [1527] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(264), 1,
      sym_number,
  [1534] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(266), 1,
      sym_string,
  [1541] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(268), 1,
      sym_number,
  [1548] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(270), 1,
      sym_identifier,
  [1555] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(272), 1,
      anon_sym_LBRACE,
  [1562] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(274), 1,
      anon_sym_RBRACK,
  [1569] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(276), 1,
      sym_identifier,
  [1576] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(278), 1,
      anon_sym_LBRACE,
  [1583] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(280), 1,
      sym_number,
  [1590] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(282), 1,
      sym_identifier,
  [1597] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(284), 1,
      sym_number,
  [1604] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(286), 1,
      sym_identifier,
  [1611] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(288), 1,
      anon_sym_COLON,
  [1618] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(290), 1,
      anon_sym_LBRACK,
  [1625] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(292), 1,
      sym_identifier,
  [1632] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(294), 1,
      anon_sym_COLON,
  [1639] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(296), 1,
      anon_sym_LBRACE,
  [1646] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(298), 1,
      anon_sym_RPAREN,
  [1653] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(298), 1,
      anon_sym_GT,
  [1660] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(300), 1,
      anon_sym_COLON,
  [1667] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(302), 1,
      sym_identifier,
  [1674] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(304), 1,
      sym_identifier,
  [1681] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(306), 1,
      sym_identifier,
  [1688] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(308), 1,
      anon_sym_LBRACE,
  [1695] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(310), 1,
      anon_sym_RBRACE,
  [1702] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(312), 1,
      sym_identifier,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 44,
  [SMALL_STATE(4)] = 88,
  [SMALL_STATE(5)] = 132,
  [SMALL_STATE(6)] = 176,
  [SMALL_STATE(7)] = 220,
  [SMALL_STATE(8)] = 264,
  [SMALL_STATE(9)] = 308,
  [SMALL_STATE(10)] = 360,
  [SMALL_STATE(11)] = 411,
  [SMALL_STATE(12)] = 462,
  [SMALL_STATE(13)] = 513,
  [SMALL_STATE(14)] = 548,
  [SMALL_STATE(15)] = 574,
  [SMALL_STATE(16)] = 600,
  [SMALL_STATE(17)] = 624,
  [SMALL_STATE(18)] = 650,
  [SMALL_STATE(19)] = 673,
  [SMALL_STATE(20)] = 696,
  [SMALL_STATE(21)] = 719,
  [SMALL_STATE(22)] = 742,
  [SMALL_STATE(23)] = 763,
  [SMALL_STATE(24)] = 781,
  [SMALL_STATE(25)] = 799,
  [SMALL_STATE(26)] = 817,
  [SMALL_STATE(27)] = 835,
  [SMALL_STATE(28)] = 853,
  [SMALL_STATE(29)] = 871,
  [SMALL_STATE(30)] = 889,
  [SMALL_STATE(31)] = 907,
  [SMALL_STATE(32)] = 925,
  [SMALL_STATE(33)] = 943,
  [SMALL_STATE(34)] = 961,
  [SMALL_STATE(35)] = 979,
  [SMALL_STATE(36)] = 997,
  [SMALL_STATE(37)] = 1015,
  [SMALL_STATE(38)] = 1033,
  [SMALL_STATE(39)] = 1051,
  [SMALL_STATE(40)] = 1069,
  [SMALL_STATE(41)] = 1087,
  [SMALL_STATE(42)] = 1105,
  [SMALL_STATE(43)] = 1119,
  [SMALL_STATE(44)] = 1133,
  [SMALL_STATE(45)] = 1147,
  [SMALL_STATE(46)] = 1161,
  [SMALL_STATE(47)] = 1175,
  [SMALL_STATE(48)] = 1189,
  [SMALL_STATE(49)] = 1203,
  [SMALL_STATE(50)] = 1217,
  [SMALL_STATE(51)] = 1231,
  [SMALL_STATE(52)] = 1245,
  [SMALL_STATE(53)] = 1259,
  [SMALL_STATE(54)] = 1273,
  [SMALL_STATE(55)] = 1287,
  [SMALL_STATE(56)] = 1301,
  [SMALL_STATE(57)] = 1315,
  [SMALL_STATE(58)] = 1329,
  [SMALL_STATE(59)] = 1340,
  [SMALL_STATE(60)] = 1351,
  [SMALL_STATE(61)] = 1362,
  [SMALL_STATE(62)] = 1373,
  [SMALL_STATE(63)] = 1381,
  [SMALL_STATE(64)] = 1389,
  [SMALL_STATE(65)] = 1399,
  [SMALL_STATE(66)] = 1409,
  [SMALL_STATE(67)] = 1417,
  [SMALL_STATE(68)] = 1425,
  [SMALL_STATE(69)] = 1435,
  [SMALL_STATE(70)] = 1443,
  [SMALL_STATE(71)] = 1450,
  [SMALL_STATE(72)] = 1457,
  [SMALL_STATE(73)] = 1464,
  [SMALL_STATE(74)] = 1471,
  [SMALL_STATE(75)] = 1478,
  [SMALL_STATE(76)] = 1485,
  [SMALL_STATE(77)] = 1492,
  [SMALL_STATE(78)] = 1499,
  [SMALL_STATE(79)] = 1506,
  [SMALL_STATE(80)] = 1513,
  [SMALL_STATE(81)] = 1520,
  [SMALL_STATE(82)] = 1527,
  [SMALL_STATE(83)] = 1534,
  [SMALL_STATE(84)] = 1541,
  [SMALL_STATE(85)] = 1548,
  [SMALL_STATE(86)] = 1555,
  [SMALL_STATE(87)] = 1562,
  [SMALL_STATE(88)] = 1569,
  [SMALL_STATE(89)] = 1576,
  [SMALL_STATE(90)] = 1583,
  [SMALL_STATE(91)] = 1590,
  [SMALL_STATE(92)] = 1597,
  [SMALL_STATE(93)] = 1604,
  [SMALL_STATE(94)] = 1611,
  [SMALL_STATE(95)] = 1618,
  [SMALL_STATE(96)] = 1625,
  [SMALL_STATE(97)] = 1632,
  [SMALL_STATE(98)] = 1639,
  [SMALL_STATE(99)] = 1646,
  [SMALL_STATE(100)] = 1653,
  [SMALL_STATE(101)] = 1660,
  [SMALL_STATE(102)] = 1667,
  [SMALL_STATE(103)] = 1674,
  [SMALL_STATE(104)] = 1681,
  [SMALL_STATE(105)] = 1688,
  [SMALL_STATE(106)] = 1695,
  [SMALL_STATE(107)] = 1702,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [33] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [35] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(93),
  [38] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(107),
  [41] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(104),
  [44] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(103),
  [47] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(96),
  [50] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(91),
  [53] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(88),
  [56] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(85),
  [59] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(83),
  [62] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(77),
  [65] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [69] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [71] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__type_expression, 1, 0, 0),
  [73] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__type_expression, 1, 0, 0),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [81] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type_reference, 1, 0, 0),
  [83] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type_reference, 1, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_primitive_type, 1, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_primitive_type, 1, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_type, 3, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_type, 3, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_range_constraint, 3, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_range_constraint, 3, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_range_constraint, 5, 0, 0),
  [99] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_range_constraint, 5, 0, 0),
  [101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_range_type, 2, 0, 0),
  [103] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_range_type, 2, 0, 0),
  [105] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_optional_type, 2, 0, 0),
  [107] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_optional_type, 2, 0, 0),
  [109] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_import_declaration, 2, 0, 1),
  [111] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [113] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_event_declaration, 4, 0, 4),
  [115] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_declaration, 5, 0, 4),
  [117] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scope_declaration, 5, 0, 4),
  [119] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scope_declaration, 4, 0, 4),
  [121] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_import_declaration, 4, 0, 5),
  [123] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_declaration, 5, 0, 4),
  [125] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_option_declaration, 4, 0, 3),
  [127] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_declaration, 4, 0, 4),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 4, 0, 4),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_declaration, 6, 0, 4),
  [133] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_declaration, 6, 0, 8),
  [135] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_set_declaration, 6, 0, 9),
  [137] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_declaration, 5, 0, 4),
  [139] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_declaration, 7, 0, 8),
  [141] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type_declaration, 4, 0, 2),
  [143] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_declaration, 10, 0, 11),
  [145] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_event_declaration, 5, 0, 4),
  [147] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [149] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [151] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [153] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [161] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [163] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [165] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_variant, 1, 0, 6),
  [167] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [169] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [171] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [173] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_enum_variant_repeat1, 2, 0, 0), SHIFT_REPEAT(94),
  [176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_enum_variant_repeat1, 2, 0, 0),
  [178] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_event_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(101),
  [181] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_event_declaration_repeat1, 2, 0, 0),
  [183] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [193] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [195] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_enum_declaration_repeat1, 2, 0, 0), SHIFT_REPEAT(45),
  [198] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_enum_declaration_repeat1, 2, 0, 0),
  [200] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [202] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [206] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_field, 3, 0, 10),
  [208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_variant, 3, 0, 6),
  [212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_pair, 3, 0, 7),
  [216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [218] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_variant, 4, 0, 6),
  [220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [222] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_pair, 4, 0, 7),
  [224] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_variant, 2, 0, 6),
  [226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [232] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_struct_field, 4, 0, 10),
  [234] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [236] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [238] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_enum_variant, 5, 0, 6),
  [240] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [246] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [248] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [250] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [252] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [254] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [256] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [260] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [262] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [264] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [272] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [274] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [276] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [278] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [280] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [282] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [284] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [286] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [288] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [290] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [294] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [308] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_blink(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_identifier,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
