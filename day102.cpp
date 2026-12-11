// PROBLEM 1 - BURNING TREE

// 1. agr aapki side se burn aarha hai, toh mujhe btao kb tk aayega mere tk
// 2. agr nhi aarha hai toh, tell height of that subtree

// there can be 4 types of nodes:
// 1. node doesnt exist
// 2. node exists and burning starts here i.e. target node
// 3. node exists and burning is coming from either sides
// 4. node exists and burning is not coming from either sides, so we are returning its height

// int burn(node *root, int &timer, int target) {
//     // node doesnt exist
//     if (!root) return 0;
//     // node is the target node
//     if (root->data == target) 
//         return -1; // we are going to denote burn by '-', to differentiate bw height and burn
//     int left = burn(root->left, timer, target);
//     int right = burn(root->right, timer, target);
//     // burn is coming from left
//     if (left < 0) {
//         timer = max(timer, abs(left) + right);
//         return left-1;
//     }
//     // burn is coming from right
//     else if (right < 0) {
//         timer = max(timer, left + abs(right));
//         return right-1;
//     }
//     // burn is not coming from either sides, so we are returning its height
//     else return max(left, right)+1;
// }

// this fucntion will return the time taken above the burnt node, for full code check lc 2385




// PROBLEM 2 - MAXIMUM PATH SUM BETWEEN TWO NODES

// find max possible path sum from one special node to another special node
// special node is a node which is connected to exactly one different node, i.e leaf node

// 1. node doesnt exist, return 0
// 2. node exists, leaf node, return data
// 3. node exists, both children exist, 
//      sum = max(sum, data + left + right)
//      return data + max(left, right)
// 4. if only one child exists, return data + child->data

// leetcode 124