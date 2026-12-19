#include "binary_trees.h"

/**
 * binary_tree_inorder - Visit nodes in inorder order.
 * @tree: Root of the tree to traverse
 * @func: Callback for each stored integer
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;
	binary_tree_inorder(tree->left, func);
	func(tree->n);
	binary_tree_inorder(tree->right, func);
}
