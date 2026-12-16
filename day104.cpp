// Problem 1 - Check if a binary tree is a BST or not

// idea: the inorder traversal of a BST is always sorted in ascending order
// leetcode 98



// Problem 2 - Minimum distance between BST Nodes

// idea: get inorder traversal of BST and find the minimum difference between adjacent elements
// leetcode 783



// Problem 3 - Sum of k smallest elements in BST

// idea: get inorder traversal of BST and find the sum of first k elements
// leetcode 230



// Problem 4 - kth smallest element in BST
//           / kth largest element in BST

// idea: get inorder traversal of BST and find the kth element
// leetcode 230 (similar problem), 230(similar problem, just reverse the inorder traversal to get kth largest element)



// Problem 5 - Array to a balanced BST

// idea: find the middle element of the array and make it root, recursively do the same for left and right subarrays
// leetcode 108