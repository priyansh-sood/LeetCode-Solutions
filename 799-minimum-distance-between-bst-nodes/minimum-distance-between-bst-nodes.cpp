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
vector <int> v;
void inorder (TreeNode * root){
    if (root == nullptr)return ;
    inorder (root ->left);
    v.push_back(root->val);
    inorder (root ->right);


}
    int minDiffInBST(TreeNode* root) {
        
        inorder (root);
        int ans= INT_MAX;
        int n = v.size();
        for (int i = 0 ;i<n-1 ;i++){
            int diff = v[i+1] - v[i];
            ans = min (ans ,diff);
        }
        return ans ;
    }
};