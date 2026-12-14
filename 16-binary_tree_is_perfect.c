#include "binary_trees.h"

/**
 * _depth - Finds the depth of the leftmost leaf
 * @tree: Pointer to the root node
 *
 * Return: Depth of the leftmost leaf
 */
static int _depth(const binary_tree_t *tree)
{
	int d = 0;

	while (tree != NULL)
	{
		d++;
		tree = tree->left;
	}
	return (d);
}

/**
 * _is_perfect - Checks recursively if a binary tree is perfect
 * @tree: Pointer to the current node
 * @d: Expected depth of every leaf
 * @level: Current node level
 *
 * Return: 1 if perfect, otherwise 0
 */
static int _is_perfect(const binary_tree_t *tree, int d, int level)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
		return (d == level + 1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (_is_perfect(tree->left, d, level + 1) &&
		_is_perfect(tree->right, d, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int d;

	if (tree == NULL)
		return (0);

	d = _depth(tree);
	return (_is_perfect(tree, d, 0));
}
