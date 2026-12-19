#include "binary_trees.h"

/**
 * bst_insert - Insert a unique value into a BST.
 * @tree: Root of the tree
 * @value: Value to insert
 *
 * Return: The inserted node, or NULL.
 */
bst_t *bst_insert(bst_t **tree, int value)
{
	bst_t *parent = NULL;

	if (tree == NULL)
		return (NULL);
	while (*tree != NULL)
	{
		parent = *tree;
		if (value == parent->n)
			return (NULL);
		if (value < parent->n)
			tree = &parent->left;
		else
			tree = &parent->right;
	}
	*tree = binary_tree_node(parent, value);
	return (*tree);
}
