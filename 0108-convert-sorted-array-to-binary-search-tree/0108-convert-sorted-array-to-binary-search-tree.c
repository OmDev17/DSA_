/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct TreeNode* createnode(int v){
    struct TreeNode* newnode=malloc(sizeof(struct TreeNode));
    newnode->val=v;
    newnode->left=NULL;
    newnode->right=NULL;
    return newnode;
} 
struct TreeNode* insert(struct TreeNode* root,int v){
    if(root==NULL){
        root=createnode(v);
        return root;
    }
    if(root->val<v){
        root->right=insert(root->right,v);
    }
    else{
        root->left=insert(root->left,v);
    }
    return root;
}
struct TreeNode* insertMiddle(struct TreeNode* root, int* nums, int left, int right) {
    if (left > right) {
        return root;
    }
    int mid = left + (right - left) / 2;
    root = insert(root, nums[mid]);
    root = insertMiddle(root, nums, left, mid - 1);
    root = insertMiddle(root, nums, mid + 1, right);
    return root;
}
struct TreeNode* sortedArrayToBST(int* nums, int numsSize) {
    struct TreeNode* root=NULL; 
    if(numsSize<=0){
        return NULL;
    }
    else{
        root = insertMiddle(root, nums, 0, numsSize - 1);
    }
    return root;
}