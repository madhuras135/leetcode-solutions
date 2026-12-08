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
    node* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty()) return NULL;

        int root = preorder[0];
        int n = inorder.size();
        int div;
        int i=0;
        while(i<n){
            if(inorder[i]==root){
                div=i;
                break;
            }
            i++;
        }
        vector<int> leftpreorder(preorder.begin()+1,preorder.begin()+div+1);
        vector<int> leftinorder(inorder.begin(),inorder.begin()+div);
        vector<int> rightpreorder(preorder.begin()+div+1 , preorder.end());
        vector<int> rightinorder(inorder.begin()+div+1,inorder.end());
        node *nn = new node(root);
        nn->left = buildTree(leftpreorder,leftinorder) ;
        nn->right = buildTree(rightpreorder, rightinorder);
        return nn;
    }
};