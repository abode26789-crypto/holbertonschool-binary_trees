#include "binary_trees.h"

/**
 * binary_tree_is_leaf - Determine whether a node has no children.
 * @node: Node to check
 *
 * Return: 1 for a leaf, otherwise 0.
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	return (node != NULL && node->left == NULL && node->right == NULL);
}
