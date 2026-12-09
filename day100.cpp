// PROBLEM 1 - VERTICAL TRAVERSAL OF BINARY TREE

// void find(node *root, int pos, int &l, int &r) {
//     if (!root) return;
//     l = min(l, pos);
//     r = max(r, pos);
//     find(root->left, pos-1, l, r);
//     find(root->right, pos+1, l, r);
// }

// vector<int> verticalTraversal(node *root) {
//     int l=0, r=0;
//     find(root, 0, l, r);

//     vector<vector<int>> positive(r+1);
//     vector<vector<int>> negative(abs(l)+1);

//     queue<node*> q;
//     queue<int> index;

//     q.push(root);
//     index.push(0);

//     while (!q.empty()) {
//         node *temp = q.front();
//         q.pop();
//         int pos = index.front();
//         index.pop();

//         if (pos >= 0) positive[pos].push_back(temp->data);
//         else negative[abs(pos)].push_back(temp->data);

//         if (temp->left) {
//             q.push(temp->left);
//             index.push(pos-1);
//         }
//         if (temp->right) {
//             q.push(temp->right);
//             index.push(pos+1);
//         }
//     }

//     vector<int> ans;
//     for (int i = negative.size()-1 ; i > 0 ; i--) {
//         for (int j = 0 ; j < negative[i].size() ; j++) {
//             ans.push_back(negative[i][j]);
//         }
//     }
//     for (int i = 0 ; i < positive.size() ; i++) {
//         for (int j = 0 ; j < positive[i].size() ; j++) {
//             ans.push_back(positive[i][j]);
//         }
//     }
//     return ans;
// }
// time complexity: O(n) + O(n) + O(n) = O(n)



// PROBLEM 2 - DIAGONAL TRAVERSAL OF BINARY TREE

// void find(node *root, int pos, int &l) {
//     if (!root) return ;
//     l = max(l, pos);
//     find(root->left, pos+1, l);
//     find(root->right, pos, l);
// }

// void findDig(node *root, int pos, vector<vector<int>> &ans) {
//     if (!root) return;
//     ans[pos].push_back(root->data);
//     findDig(root->left, pos+1, ans);
//     findDig(root->right, pos, ans);
// }

// vector<vector<int>> diagonalTraversal(node *root) {
//     int l=0;
//     find(root, 0, l);
//     vector<vector<int>> ans(l+1);
//     findDig(root,0,ans);
//     return ans;
// }
// time complexity: O(n)
// space complexity: O(n)



// PROBLEM 3 - BOUNDARY TRAVERSAL OF BINARY TREE

// root node in ans
// traverse left subtree and add it except leaf node
// traverse all leaf nodes and add it
// traverse right subtree and reverse it and add it except leaf node

// void leftSub(node *root, vector<int> &ans) {
//     if (!root || (!root->left && !root->right)) return;
//     ans.push_back(root->data);
//     if (root->left) leftSub(root->left, ans);
//     else leftSub(root->right, ans);
// }

// void leafNode(node *root, vector<int> &ans) {
//     if (!root) return;
//     if (!root->left && !root->right) {
//         ans.push_back(root->data);
//         return;
//     }
//     leafNode(root->left, ans);
//     leafNode(root->right, ans);
// }

// void rightSub(node *root, vector<int> &ans) {
// if (!root || !root->left && !root->right) return;
//     if (root->right) rightSub(root->right, ans);
//     else rightSub(root->left, ans);
//     ans.push_back(root->data);
// }

// vector<int> boundary(node *root) {
//     vector<int ans;
//     ans.push_back(root->data);
//     leftSub(root->left, ans);
//     if (root->left || root->right) leafNode(root, ans);
//     rightSub(Root->right, ans);
//     return ans;
// }