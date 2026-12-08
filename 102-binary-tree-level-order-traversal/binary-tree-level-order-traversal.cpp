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
typedef struct TreeNode node;
class Solution {
public:

    vector<vector<int>> levelOrder(node* root) {
        node *cur, *q[200000];
        vector<vector<int>> res;
        if(root==NULL)
            return res;
        int f=0, r=-1;
        q[++r]=root;
        while(f<=r)
        {
            int lsize = r-f+1;
            vector<int> level;

            for(int i=0;i<lsize;i++)
            {   
                cur=q[f++];
                level.push_back(cur->val);
                if(cur->left!=NULL)
                    q[++r]=cur->left;
                if(cur->right!=NULL)
                    q[++r]=cur->right;
            }
            res.push_back(level);            
        }
        return res;
    }
};