#include "binary_trees.h"

/**
 * bst_search - Find a value in a BST.
 * @tree: Root of the tree
 * @value: Value to search for
 *
 * Return: Matching node, or NULL.
 */
bst_t *bst_search(const bst_t *tree, int value)
{
	while (tree != NULL)
	{
		if (tree->n == value)
			return ((bst_t *)tree);
		tree = value < tree->n ? tree->left : tree->right;
	}
	return (NULL);
}
