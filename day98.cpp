// Preorder, Inorder and Postorder traversals using iterative approach


// PREORDER TRAVERSAL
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

// vector<int> preorder(node *root) {
//     vector<int> result;
//     stack<node*> s;
//     s.push(root);
//     while (!s.empty()){
//        node *temp = s.top();
//        s.pop();
//        result.push_back(temp->data);
//        if (temp->right) s.push(temp->right);
//        if (temp->left) s.push(temp->left); 
//     }
//     return result;
// }

// int main() {
//     node *root = new node(1);
//     root->left = new node(2);
//     root->right = new node(3);
//     root->left->left = new node(4);
//     root->left->right = new node(5);

//     vector<int> result = preorder(root);
//     for (int val : result) {
//         cout << val << " ";
//     }
//     return 0;
// }



// POSTORDER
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

// vector<int> postorder(node *root) {
//     vector<int> result;
//     stack<node*> s;
//     s.push(root);
//     while (!s.empty()){
//        node *temp = s.top();
//        s.pop();
//        result.push_back(temp->data);
//        if (temp->left) s.push(temp->left); 
//        if (temp->right) s.push(temp->right);
//     }
//     return result;
// }

// int main() {
//     node *root = new node(1);
//     root->left = new node(2);
//     root->right = new node(3);
//     root->left->left = new node(4);
//     root->left->right = new node(5);

//     vector<int> result = postorder(root);
//     for (int i=result.size()-1; i>=0; i--) {
//         cout << result[i] << " ";
//     }
//     return 0;
// }



// INORDER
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

// vector<int> inorder(node *root) {
//     vector<int> result;
//     stack<node*> s;

//     node *curr = root;
    
//     while (curr != NULL || !s.empty()) {
//         // reach the leftmost node of the current node
//          while (curr != NULL) {
//              s.push(curr);
//              curr = curr->left;
//          }
//         // left subtree is complete: visit this node
//         node *temp = s.top();
//         s.pop();
//         result.push_back(temp->data);
//         // now, it's right subtree's turn
//         curr = temp->right;
//     }
//     return result;
// }

// int main() {
//     node *root = new node(1);
//     root->left = new node(2);
//     root->right = new node(3);
//     root->left->left = new node(4);
//     root->left->right = new node(5);

//     vector<int> result = inorder(root);
//     for (int i=result.size()-1; i>=0; i--) {
//         cout << result[i] << " ";
//     }
//     return 0;
// }