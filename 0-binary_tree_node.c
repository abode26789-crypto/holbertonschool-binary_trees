#include "binary_trees.h"

/**
 * binary_tree_node - Create a new binary tree node.
 * @parent: Parent of the new node
 * @value: Integer to store
 *
 * Return: The allocated node, or NULL on failure.
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	node = malloc(sizeof(*node));
	if (node == NULL)
		return (NULL);

	node->n = value;
	node->parent = parent;
	node->left = NULL;
	node->right = NULL;
	return (node);
}
