#include "binary_trees.h"

/**
 * binary_tree_uncle - Find a sibling of the parent of a node.
 * @node: Node whose uncle is wanted
 *
 * Return: Uncle pointer, or NULL.
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent, *grandparent;

	if (node == NULL || node->parent == NULL)
		return (NULL);
	parent = node->parent;
	grandparent = parent->parent;
	if (grandparent == NULL)
		return (NULL);
	if (grandparent->left == parent)
		return (grandparent->right);
	if (grandparent->right == parent)
		return (grandparent->left);
	return (NULL);
}
