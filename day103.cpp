// BINARY SEARCH TREE

// 1. All nodes in the left subtree are smaller than the root.
// 2. All nodes in the right subtree are greater than the root.
// 3. Both left and right subtrees must also be BSTs.
// 4. Duplicate values are generally not allowed in a standard BST.
// 5. Inorder traversal of a BST gives elements in sorted order.
// 6. Leftmost node contains the minimum value.
// 7. Rightmost node contains the maximum value.
// 8. Searching, insertion and deletion take O(h) time,
//    where h is the height of the tree.
// 9. Balanced BST: O(log N), Skewed BST: O(N).
// 10. A BST is not necessarily balanced or complete.


// INSERTION:
// time complexity: O(h), where h is the height of the tree
// space complexity: O(h), due to recursion stack

// SEARCHING:
// time complexity: avg case O(log n), worst case O(h), where h is the height of the tree
// space complexity: O(h), due to recursion stack

// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node *left;
//     node *right;
//     node(int val) {
//         data = val;
//         left = NULL;
//         right = NULL;
//     }
// };

// node* insert(node *root, int val) {
//     if (!root) return new node(val);
//     if (val < root->data) root->left = insert(root->left, val);
//     else root->right = insert(root->right, val);
//     return root;
// }

// void printTree(node* root, int space = 0) {
//     if (!root) return;
//     space += 5;
//     printTree(root->right, space);
//     cout << string(space, ' ') << root->data << endl;
//     printTree(root->left, space);
// }

// void inorder(node *root) {
//     if (!root) return;
//     inorder(root->left);
//     cout<<root->data<<" ";
//     inorder(root->right);
// }

// bool search(node *root, int target) {
//     if (!root) return 0;
//     if (target == root->data) return 1;
//     else if (target < root->data) return search(root->left, target);
//     else return search(root->right, target);
// }

// int main() {
//     node *root = NULL;
//     int arr[] = {3,7,4,1,6,8};
//     for (int i=0 ; i<6 ; i++) {
//         root = insert(root, arr[i]);
//     }
//     printTree(root, 0);
//     inorder(root);
//     cout<<endl;
//     cout<<search(root, 4)<<endl;
//     cout<<search(root, 5)<<endl;
// }



// DELETION
// time complexity: O(h), where h is the height of the tree
// space complexity: O(h), due to recursion stack

// case 1: leaf node
//      delete, return NULL to its parent
// case 2: node with one child
//      delete, return its child to its parent
// case 3: node with two children
//      -> find inorder successor or predecessor (smallest node in right subtree or greatest node in left subtree)
//      find the greatest ele in left (child)
//      -> EDGE CASE: if root and parent are same,
//      child->right = root->right
//      delete root
//      return child to its parent
//      -> normal case: if root and parent are different
//      parent->right = child->left
//      child->left = root->left
//      child->right = root->right
//      delete root
//      return child to its parent

// node* deleteNode(node *root, int target) {
//     // base case
//     if (!root) return NULL;

//     if (target < root->data) {
//         root->left = deleteNode(root->left, target);
//         return root;
//     }
//     else if (target > root->data) {
//         root->right = deleteNode(root->right, target);
//         return root;
//     }
//     else {
//         // case 1: leaf node
//         if (!root->left && !root->right) {
//             delete root;
//             return NULL;
//         }
//         // case 2: 1 child exists
//         // left child exists
//         else if (!root->right) {
//             node *temp = root->left;
//             delete root;
//             return temp;
//         }
//         // right child exists
//         else if (!root->left) {
//             node *temp = root->right;
//             delete root;
//             return temp;
//         }
//         // case 3: both children exist
//         else {
//             // find the greatest element from left, i.e. inorder predecessor
//             // child will be the inorder predecessor
//             node *parent = root;
//             node *child = root->left;
            
//             // finding the element
//             while (child->right) {
//                 parent = child;
//                 child = child->right;
//             }
//             // check one edge case in following if-else block. the case appears in the else block
//             // if child is not the immediate left child
//             if (root != parent) {
//                 // detach predecessor('child') without losing its left subtree
//                 parent->right = child->left;
//                 // replace root with child
//                 child->left = root->left;
//                 child->right = root->right;
                
//                 delete root;
//                 return child;
//             }
//             // edge case
//             // the predecessor is the immediate left child of root
//             // if child is the immediate left child of root
//             else {
//                 // as the 'child' doesnt have any right child(beacuse it itself is the predecessor), so attach its right to the root's right child and delete the root
//                 child->right = root->right;
//                 delete root;
//                 return child;
//             }
//         }
//     }
// }