#include "binary_trees.h"

/**
 * binary_tree_insert_right - Insert a new right child.
 * @parent: Node receiving a child
 * @value: Integer to store
 *
 * Return: The inserted node, or NULL on failure.
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);
	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);
	node->right = parent->right;
	if (node->right != NULL)
		node->right->parent = node;
	parent->right = node;
	return (node);
}
