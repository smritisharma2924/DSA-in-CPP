// Problem 1: Construct BST from preorder traversal

// method 1: by traversing array
// preorder: node left right
// bst: smaller-left, greater-right
// make first ele as root, search for the nmbr greater and make before ones left and after ones right
// repeat the process
// time complexity: O(n2)

// TreeNode* bst(vector<int>&preorder, int start, int end) {
//     if (start > end) return NULL;
//     TreeNode *temp = new TreeNode(preorder[start]);
//     int maxi = preorder[start], i;
//     for (i=start+1 ; i < preorder.size() ; i++) {
//         if (preorder[i] > maxi) {
//             break;
//         }
//     }
//     temp->left = bst(preorder, start+1, i-1);
//     temp->right = bst(preorder, i, end);
//     return temp;
// }


// method 2: simply start inserting the array values from keft to right to the bst
// time complexity: O(n2)

// TreeNode* insert(TreeNode *&root, int data) {
//         if (!root) {
//             root = new TreeNode(data);
//             return root;
//         }
//         if (data < root->val) root->left = insert(root->left, data);
//         else root->right = insert(root->right, data);
//         return root;
//     } 


// OPTIMISED method:  
// define range for every insertion in the order of node, left, right
// time complexity: O(n)

// node* bst(vector<int> &preorder, int &index, int lower, int upper) {
//     if (index == preorder.size() || preorder[index]<lower || preorder[index]>upper) return NULL;
//     node *root = new node(preorder[index++]);
//     root->left = bst(preorder, index, lower, root->data);
//     root->right = bst(preorder, index, root->data, upper);
//     return root;
// }



// Problem 2 - BST from postorder

// node* bst(int postorder[], int &index, int lower, int upper) {
//     if (index == postorder.size() || postorder[index]<lower || preorder[index]>upper) return NULL;
//     node *root = new node(postorder[index--]);
//     root->right = bst(postorder, index, root->data, upper);
//     root->left = bst(postorder, index, lower, root->data);
//     return root;
// }



// Problem 3 - Preorder and BST

// void BST(int arr[], int &index, int lower, int upper) {
//     if (index == n || arr[index]<lower || arr[index]>upper) return;
//     int value = arr[index++];
//     // left
//     BST(arr, index, lower, value, n);
//     // right
//     BST(arr, index, value, upper, n);
// }
// int canRepresentBST(int arr[], int n) {
//     int index=0;
//     BST(arr, index, INT_MIN, INT_MAX, n);
//     return index == N;
// }
// this gives segmentation fault

// ===================================================================
// ========================I=M=P=O=R=T=A=N=T==========================
// ===================================================================

// continue in video from 1:05:00
