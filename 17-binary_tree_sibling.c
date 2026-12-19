#include "binary_trees.h"

/**
 * binary_tree_sibling - Find the other child of a node parent.
 * @node: Node whose sibling is wanted
 *
 * Return: Sibling pointer, or NULL.
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);
	if (node->parent->left == node)
		return (node->parent->right);
	if (node->parent->right == node)
		return (node->parent->left);
	return (NULL);
}
