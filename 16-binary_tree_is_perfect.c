#include <stddef.h>
#include "binary_trees.h"

/**
 * check_perfect - checks if all leaves are at the same depth
 * @tree: pointer to the current node
 * @depth: expected depth of all leaves
 * @level: current depth
 *
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree,
	size_t depth, size_t level)
{
	if (tree->left == NULL && tree->right == NULL)
		return (depth == level);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, depth, level + 1) &&
		check_perfect(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	const binary_tree_t *node;
	size_t depth = 0;

	if (tree == NULL)
		return (0);

	node = tree;
	while (node->left != NULL)
	{
		depth++;
		node = node->left;
	}

	return (check_perfect(tree, depth, 0));
}
