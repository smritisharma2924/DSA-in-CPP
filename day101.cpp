// MORRIS TRAVERSAL

// traversal methods:
// using recursion: time O(n), space O(n) 
// using stack: time O(n), space O(n)
// using morris traversal: time O(n), space O(1)

// INORDER
// left node right

// LEFT
//  left doesnt exist:
//      : write node's value, go to right

//  left exists:
//  (the prblm is to know whether we have traversed left part or not)
//  (since, if it IS traversed then we will come on the node(by the links that we will be making),
//  and if NOT then also we are on that node)

//      left part traversed:
//          that link will exist. and that link will create a loop as it will direct us back to that node, 
//          : go to node->left then go node->right many times, node->right will become node at some point
//          : remove link, write node's value, go to right

//      left part not traversed:
//          that link will not exist. there will be no loop, 
//          : go node->left and then go node->right many times, and node->right will become null eventually
//          : create link, go to left part

// vector<int> inorder(node *root) {
//     vector<int> ans;

//     while (root) {
//         // left doesnt exists
//         if (!root->left) {
//             ans.push_back(root->data);
//             root = root->right;
//         }
//         // left exists
//         else {
//             node *curr = root->left;
//             while (curr->right && curr->right != root) curr = curr->right;

//             // left part traversed
//             if (curr->right == root) {
//                 // remove link,
//                 curr->right = NULL;
//                 // write node's value,
//                 ans.push_back(root->data);
//                 // go to right
//                 root = root->right;
//             }
//             // left part isnt traversed
//             else {
//                 // create link
//                 curr->right = root;
//                 // go to left 
//                 root = root->left;
//             }
//         }
//     }
//     return ans;
// }



// PREORDER
// the same logic is used but the value is inserted only when 
// if the left part doesnt exist
// when the link is created (i.e. left part not traversed)





// FLATTEN BINARY TREE TO LINKED LIST

// void flatten(node *root) {
//     while (root) {
//         // if left doesnt exist
//         if (!root->left) {
//             root = root->right;
//         }
//         else {
//             node *curr = root->left;
//             while (curr->right) {
//                 curr = curr->right;
//             }
//             curr->right = root->right;
//             root->right = root->left;
//             root->left = NULL;
//             root = root->right;
//         }
//     }
//     return root;
// }