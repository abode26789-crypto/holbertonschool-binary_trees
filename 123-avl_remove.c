#include "binary_trees.h"

/**
 * rebalance - Rebalance an AVL subtree.
 * @root: Root of the subtree
 *
 * Return: New subtree root.
 */
static avl_t *rebalance(avl_t *root)
{
	int balance = binary_tree_balance(root);

	if (balance > 1)
	{
		if (binary_tree_balance(root->left) < 0)
			root->left = binary_tree_rotate_left(root->left);
		return (binary_tree_rotate_right(root));
	}
	if (balance < -1)
	{
		if (binary_tree_balance(root->right) > 0)
			root->right = binary_tree_rotate_right(root->right);
		return (binary_tree_rotate_left(root));
	}
	return (root);
}

/**
 * avl_remove - Remove a value and rebalance an AVL.
 * @root: Root of the subtree
 * @value: Value to remove
 *
 * Return: New root of the subtree.
 */
avl_t *avl_remove(avl_t *root, int value)
{
	avl_t *node;

	if (root == NULL)
		return (NULL);
	if (value < root->n)
		root->left = avl_remove(root->left, value);
	else if (value > root->n)
		root->right = avl_remove(root->right, value);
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
		root->right = avl_remove(root->right, node->n);
	}
	return (rebalance(root));
}
