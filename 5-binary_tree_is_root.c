#include "binary_trees.h"

/**
 * binary_tree_is_root - Determine whether a node has no parent.
 * @node: Node to check
 *
 * Return: 1 for a root, otherwise 0.
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	return (node != NULL && node->parent == NULL);
}
