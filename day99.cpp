// CONSTRUCT A TREE FROM INORDER AND PREORDER TRAVERSAL
// in: 4 2 8 5 9 1 6 3 7 10
// pre: 1 2 4 5 8 9 3 6 7 10

// #include<iostream>
// using namespace std;

// class node {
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

// node* build(vector<int> pre, vector<int> in, int start, int end, int &preIndex) {
//     // base case
//     if (start > end) return NULL;

//     // create root
//     node *temp = new node(pre[preIndex]);
//     preIndex++;

//     // find root in inorder
//     int pos;
//     for (int i=start ; i<=end ; i++) {
//         if (in[i] == temp->data) {
//             pos = i;
//             break;
//         }
//     }

//     // build left tree
//     temp->left = build(pre, in, start, pos-1, preIndex);

//     // build right tree
//     temp->right = build(pre, in, pos+1, end, preIndex);

//     return temp;
// }

// void printTree(node* root, int space = 0) {
//     if (root == NULL)
//         return;

//     space += 5;

//     // Print right subtree
//     printTree(root->right, space);

//     // Print current node
//     cout << endl;
//     for (int i = 5; i < space; i++)
//         cout << " ";
//     cout << root->data << endl;

//     // Print left subtree
//     printTree(root->left, space);
// }

// int main() {
//     vector<int> pre = {1,2,4,5,8,9,3,6,7,10};
//     vector<int> in = {4,2,8,5,9,1,6,3,7,10};
//     int preIndex = 0;

//     node *root = build(pre, in, 0, in.size()-1, preIndex);
//     printTree(root);

//     return 0;
// }



// CONSTRUCT A TREE FROM INORDER AND POSTORDER TRAVERSAL
// in: 4 2 6 5 7 1 10 8 9 3
// post: 4 6 7 5 2 10 9 8 3 1

// #include<iostream>
// using namespace std;

// class node {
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

// node* build(vector<int> post, vector<int> in, int start, int end, int &postIndex) {
//     // base case
//     if (start > end) return NULL;

//     // create root
//     node *temp = new node(post[postIndex]);
//     postIndex--;

//     // find root in inorder
//     int pos;
//     for (int i=start ; i<=end ; i++) {
//         if (in[i] == temp->data) {
//             pos = i;
//             break;
//         }
//     }
    
//     // build right tree
//     temp->right = build(post, in, pos+1, end, postIndex);

//     // build left tree
//     temp->left = build(post, in, start, pos-1, postIndex);

//     return temp;
// }

// void printTree(node* root, int space = 0) {
//     if (root == NULL)
//         return;

//     space += 5;

//     // Print left subtree
//     printTree(root->left, space);
    
//     // Print current node
//     cout << endl;
//     for (int i = 5; i < space; i++)
//     cout << " ";
//     cout << root->data << endl;
    
//     // Print right subtree
//     printTree(root->right, space);
// }

// int main() {
//     vector<int> post = {4,6,7,5,2,10,9,8,3,1};
//     vector<int> in = {4,2,6,5,7,1,10,8,9,3};
//     int postIndex = post.size()-1;

//     node *root = build(post, in, 0, in.size()-1, postIndex);
//     printTree(root);

//     return 0;
// }
