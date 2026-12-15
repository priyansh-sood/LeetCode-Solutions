/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
vector <int> v ;
void inorder (TreeNode * root){
    if (root == nullptr)return ;
    inorder (root ->left);
    v.push_back(root -> val);
    inorder (root ->right);
}
    bool findTarget(TreeNode* root, int k) {
        
        inorder (root );
        int n = v.size();
        bool ans = false ;
        unordered_set <int> s;
        for (int i =0 ;i< n ;i++){
            int difference = k - v[i];
            if (s.find (difference )!= s.end ()){
                ans = true ;
                break;
            }
            s.insert (v[i]);
        }
        return ans ;
    }
};