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
 * insert_at - Insert and rebalance recursively.
 * @root: Root of the subtree
 * @parent: Parent of the subtree
 * @value: Value to insert
 * @added: Location for the added node
 *
 * Return: New subtree root.
 */
static avl_t *insert_at(avl_t *root, avl_t *parent, int value, avl_t **added)
{
	if (root == NULL)
	{
		*added = binary_tree_node(parent, value);
		return (*added);
	}
	if (value < root->n)
		root->left = insert_at(root->left, root, value, added);
	else if (value > root->n)
		root->right = insert_at(root->right, root, value, added);
	else
		return (root);
	return (*added ? rebalance(root) : root);
}

/**
 * avl_insert - Insert a unique value and rebalance an AVL.
 * @tree: Root of the tree
 * @value: Value to insert
 *
 * Return: Inserted node, or NULL.
 */
avl_t *avl_insert(avl_t **tree, int value)
{
	avl_t *added = NULL;

	if (tree == NULL)
		return (NULL);
	*tree = insert_at(*tree, *tree ? (*tree)->parent : NULL, value,
		&added);
	return (added);
}
