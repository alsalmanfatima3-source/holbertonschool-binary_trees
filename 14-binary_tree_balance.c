#include <stddef.h>
#include "binary_trees.h"

/**
 * subtree_height - calculates height in number of nodes
 * @tree: pointer to the root of the subtree
 *
 * Return: height of the subtree
 */
static int subtree_height(const binary_tree_t *tree)
{
	int left_height, right_height;

	if (tree == NULL)
		return (0);

	left_height = subtree_height(tree->left);
	right_height = subtree_height(tree->right);

	if (left_height > right_height)
		return (left_height + 1);

	return (right_height + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (subtree_height(tree->left) -
		subtree_height(tree->right));
}
