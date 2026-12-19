#include "binary_trees.h"

/**
 * avl_levels - Validate ordering and balance together.
 * @tree: Root of the tree
 * @min: Exclusive lower bound node
 * @max: Exclusive upper bound node
 *
 * Return: Height in levels if valid, otherwise -1.
 */
static int avl_levels(const binary_tree_t *tree, const binary_tree_t *min,
		const binary_tree_t *max)
{
	int left, right;

	if (tree == NULL)
		return (0);
	if ((min && tree->n <= min->n) || (max && tree->n >= max->n))
		return (-1);
	left = avl_levels(tree->left, min, tree);
	right = avl_levels(tree->right, tree, max);
	if (left < 0 || right < 0 || left - right > 1 || right - left > 1)
		return (-1);
	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_is_avl - Check if a tree satisfies AVL properties.
 * @tree: Root of the tree
 *
 * Return: 1 if valid, otherwise 0.
 */
int binary_tree_is_avl(const binary_tree_t *tree)
{
	return (tree != NULL && avl_levels(tree, NULL, NULL) > 0);
}
