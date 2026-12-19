#include "binary_trees.h"

/**
 * binary_tree_preorder - Visit nodes in preorder order.
 * @tree: Root of the tree to traverse
 * @func: Callback for each stored integer
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;
	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);
}
