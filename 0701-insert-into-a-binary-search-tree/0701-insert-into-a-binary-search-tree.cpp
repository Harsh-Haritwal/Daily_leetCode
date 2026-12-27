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

    int ceil = INT_MIN;

    void findCeil(TreeNode* root, int val){
        if(root == nullptr)return;

        if(root->val == val){
            ceil = val;
            return;
        }

        if(root->val > val){
            ceil = root->val;
            findCeil(root->left, val);
        }else{
            findCeil(root->right, val);
        }
        return;
    }

    int floor = INT_MAX;

    void findFloor(TreeNode* root, int val){
        if(root == nullptr)return;

        if(root->val == val){
            floor = val;
            return;
        }

        if(root->val < val){
            floor = root->val;
            findFloor(root->right, val);
        }else{
            findFloor(root->left, val);
        }
        return;
    }

    void insertCeil(TreeNode* root, int val, int ceil){
        if(root == nullptr)return;

        if(root->val == ceil){
            TreeNode* newNode = new TreeNode(val);
            TreeNode* temp = root->left;
            root->left = newNode;
            if(temp != nullptr && temp->val > val){
                newNode->right = temp;
            }else{
                newNode->left = temp;
            }
            return;

        }

        if(root->val > ceil){
            insertCeil(root->left, val, ceil);
        }else{
            insertCeil(root->right, val, ceil);
        }
        return;
    }

    void insertFloor(TreeNode* root, int val, int floor){
        if(root == nullptr)return;

        if(root->val == floor){
            TreeNode* newNode = new TreeNode(val);
            TreeNode* temp = root->right;
            root->right = newNode;
            if(temp != nullptr && temp->val > val){
                newNode->right = temp;
            }else{
                newNode->left = temp;
            }
            return;

        }

        if(root->val > floor){
            insertFloor(root->left, val, floor);
        }else{
            insertFloor(root->right, val, floor);
        }
        return;
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == nullptr) return new TreeNode(val);
        findCeil(root, val);
        findFloor(root, val);
        if(ceil != INT_MIN){
            insertCeil(root,val, ceil);
        }else{
            insertFloor(root,val, floor);
        }
        return root;
    }
};