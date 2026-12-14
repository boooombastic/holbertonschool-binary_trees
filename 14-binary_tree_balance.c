#include "binary_trees.h"

/**
 * _height - Measures the height of a binary tree for balance calculation
 * @tree: Pointer to the root node of the tree to measure
 *
 * Return: Height of the tree (number of nodes along longest path), or 0
 */
static int _height(const binary_tree_t *tree)
{
	int left_h, right_h;

	if (tree == NULL)
		return (0);

	left_h = _height(tree->left);
	right_h = _height(tree->right);

	return ((left_h > right_h ? left_h : right_h) + 1);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (_height(tree->left) - _height(tree->right));
}
