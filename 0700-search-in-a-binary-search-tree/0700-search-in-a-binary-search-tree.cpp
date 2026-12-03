/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
// TreeNode* ans=NULL;
// // void solve(TreeNode* root,int &val){
// //     if(root==NULL)
// //     return;
// //     solve(root->left,val);
// //     if(root->val==val){
// //         ans=root;
// //     }
// //     solve(root->right,val);
// // }
    TreeNode* searchBST(TreeNode* root, int val) {
        while( root!=nullptr && root->val!=val){
           root= val<root->val?root->left:root->right;

        }
    //   solve(root,val);
    //   return ans;
    return root;
    }
};