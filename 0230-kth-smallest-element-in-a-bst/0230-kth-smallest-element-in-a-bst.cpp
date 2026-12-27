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

    vector<int> arr;
    void trav(TreeNode* root){
        if(root == nullptr)return;
        arr.push_back(root->val);
        trav(root->left);
        trav(root->right);
        return;
    }

    int kthSmallest(TreeNode* root, int k) {
        trav(root);
        sort(arr.begin(), arr.end());
        int count = 0;
        for(int el : arr){
            count++;
            if(count == k){
                return el;
            }
        }
        return -1;
    }
};