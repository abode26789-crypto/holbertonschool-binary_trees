#include "binary_trees.h"

/**
 * bst_remove - Remove a value from a BST.
 * @root: Root of the subtree
 * @value: Value to remove
 *
 * Return: New root of the subtree.
 */
bst_t *bst_remove(bst_t *root, int value)
{
	bst_t *node;

	if (root == NULL)
		return (NULL);
	if (value < root->n)
		root->left = bst_remove(root->left, value);
	else if (value > root->n)
		root->right = bst_remove(root->right, value);
	else if (root->left == NULL || root->right == NULL)
	{
		node = root->left ? root->left : root->right;
		if (node != NULL)
			node->parent = root->parent;
		free(root);
		return (node);
	}
	else
	{
		node = root->right;
		while (node->left != NULL)
			node = node->left;
		root->n = node->n;
		root->right = bst_remove(root->right, node->n);
	}
	return (root);
}
