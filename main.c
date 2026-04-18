#include<stdio.h>
#include<stdlib.h>

typedef struct TreeNode{
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
}TreeNode;

TreeNode *createTreeNode (int data){
    TreeNode* newNode = malloc(sizeof(TreeNode));
     newNode->data = data;
     newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void inorder(TreeNode * node){
      if(node == NULL){
		return;
}
     inorder(node -> left);
     printf("%d ",node->data);
     inorder(node->right);
}

void preorder(TreeNode *node){
     if(node == NULL){
		return;
 }
   printf("%d ",node ->data);
   preorder(node-> left);
   preorder(node-> right);
  
}
void postorder(TreeNode *node){
     if(node == NULL){
		return;
 }
   postorder(node-> left);
   postorder(node-> right);
   printf("%d ",node ->data);

}
void freeTree(TreeNode *node){
     if(node == NULL){
        return;
 }
   freeTree(node-> left);
   freeTree(node-> right);
   free(node);
}

int main(){
    TreeNode* root    = createTreeNode(5);
    root->left        = createTreeNode(3);
    root->right       = createTreeNode(8);
    root->left->left  = createTreeNode(1);
    root->left->right = createTreeNode(4);

    printf("Inorder:   "); inorder(root);   printf("\n");
    printf("Preorder:  "); preorder(root);  printf("\n");
    printf("Postorder: "); postorder(root); printf("\n");
    freeTree(root);
    return 0;}