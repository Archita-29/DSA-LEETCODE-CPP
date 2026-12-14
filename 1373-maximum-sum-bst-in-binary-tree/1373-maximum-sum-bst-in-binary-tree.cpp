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
    struct SubtreeInfo{
        bool isBST;
        int minVal;
        int maxVal;
        int sum;
    };
    int maxSum=0;
    SubtreeInfo dfs(TreeNode* node){
        if(!node){
            return {true,INT_MAX,INT_MIN,0};
        }
        SubtreeInfo left=dfs(node->left);
        SubtreeInfo right=dfs(node->right);

        if(left.isBST && right.isBST && node->val>left.maxVal && node->val<right.minVal){
            int currSum=left.sum+right.sum+node->val;
            maxSum=max(maxSum,currSum);
            return {true,min(node->val,left.minVal),max(node->val,right.maxVal),currSum};
        }
        return {false,0,0,0};
    }
public:
    int maxSumBST(TreeNode* root) {
        dfs(root);
        return maxSum;
    }
};