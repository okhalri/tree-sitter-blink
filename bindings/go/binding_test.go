package tree_sitter_blink_test

import (
	"testing"

	tree_sitter "github.com/smacker/go-tree-sitter"
	"github.com/tree-sitter/tree-sitter-blink"
)

func TestCanLoadGrammar(t *testing.T) {
	language := tree_sitter.NewLanguage(tree_sitter_blink.Language())
	if language == nil {
		t.Errorf("Error loading Blink grammar")
	}
}
