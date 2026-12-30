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
    int getIndex(int element , vector<int> arr){
        for(int i = 0; i< arr.size(); i++){
            if(arr[i] == element){
                return i;
            }
        }
        return -1;
    }
     TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder,int inStart, int inEnd ,int& postIndex){
        if(postIndex < 0){
            return NULL;
        }
        if(inStart > inEnd){
            return NULL;
        }
        int element = postorder[postIndex];
        postIndex--;//riht to left ja rahae hai  essliye -- kardiya hai

        TreeNode* root = new TreeNode(element);
        int elementIndexInsideInorder = getIndex(element, inorder);

        //yaha hum  galat hogaye the q ki yaha pe pehele LRN hota hai to  pehle node ayagee means  root and  the right ki nodes  ayage  and  baad  lest kiii yee wala order or pichle esme lest pehle right baad me
        root->right = buildTree(inorder,postorder, elementIndexInsideInorder+1, inEnd, postIndex);

        root->left = buildTree(inorder,postorder, inStart, elementIndexInsideInorder-1, postIndex);

        
        
        return root;
        }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int inStart = 0;
        int inEnd = inorder.size() -1;
        int postIndex = postorder.size()-1;
        TreeNode* root = buildTree(inorder, postorder, inStart, inEnd , postIndex);
        return root;
    }
};