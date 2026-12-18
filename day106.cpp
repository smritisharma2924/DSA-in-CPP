// PROBLEM 1 : LOWEST COMMON ANCESTOR IN A BST

// bool lca(TreeNode *root, TreeNode *node, vector<TreeNode*> &path) {
//     if (!root) return false;
//     path.push_back(root);
//     if (root == node) return true;
//     if (lca(root->left, node, path) || lca(root->right, node, path)) return true;
//     path.pop_back();
//     return false;
// } 
// TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
//     vector<TreeNode*> path1;
//     vector<TreeNode*> path2;
//     lca(root, p, path1);
//     lca(root, q, path2);
//     int mini = min(path1.size(), path2.size());
//     for (int i=0 ; i < mini ; i++) {
//         if (path1[i] != path2[i]) return path1[i-1];
//     }
//     return path1[mini-1];
// }
// time complexity: O(n)
// space complexity: O(h)


// OPTIMISED APPROACH
// node *lca(node *root, node *p, node *q) {
//     if (!root) return NULL;
//     if (root->data > p->data && root->data > q->data) {
//         lca(root->left, p, q);
//     }
//     else if (root->data < p->data && root->data < q->data) {
//         lca(root->right, p, q);
//     }
//     else return root;
// }



// PROBLEM 2 : PRINT BST ELEMENTS IN A GIVEN RANGE

// method 1: get inorder traversal and then print
// time complexity: O(n)

// OPTIMISED method 2: using same lca approach
// void find(node *root, vector<int> &ans) {
//     if (!root) return;
//     if (root->data > n1 && root->data > n2) find(root->left, ans);
//     else if (root->data < n1 && root->data < n2) find(root->right, ans);
//     else {
//         find(root->left, ans);
//         ans.push_back(root->data);
//         find(root->right, ans);
//     }
// }



// PROBLEM 3 : CHECK WHETHER BST CONTAINS DEAD END

// bool dead(node *root, int lower, int upper) {
//     if (!root) return 0;
//     if (!root->left && !root->right) {
//         if (root->data-lower == 1 && upper-root->data == 1) return 1;
//         else return 0;
//     }
//     return dead(root->left, lower, root->data) || dead(root->right, root->data, upper);
// }



// PROBLEM 4 : COMMON NODE IN 2 BST

// method 1: get inorder traversals of both in 2 arrays then use 2 pointers to get the no of same nodes
// but it uses some extra space

// method 2:  