// You are using GCC
#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createRoot(int value){
    
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

void BintreeInsertion(struct Node** root, int value){
    
    if(*root==NULL){
        *root=createRoot(value);
        return;
    }
    
    if((*root)->left==NULL){
        BintreeInsertion(&(*root)->left,value);
    }
    else if((*root)->right==NULL){
        BintreeInsertion(&(*root)->right,value);
        
    }
    else{
        BintreeInsertion(&(*root)->left,value);
    }
}

void deleteTreeEle(struct Node** root,int key){
    
    if(root==NULL){
        printf("No Data Available\n");
        return;
    }

    if(key>(*root)->data){
        deleteTreeEle(&(*root)->left,key);
    }
    else if(key<(*root)->data){
        deleteTreeEle(&(*root)->right,key);
    }
    else{
        
    }
    
}

void binSearchtreeInsertion(struct Node** root, int value){
    if(*root==NULL){
        *root=createRoot(value);
        return;
    }
    
    if((*root)->data<=value){
        binSearchtreeInsertion(&(*root)->left,value);
    }
    else{
        binSearchtreeInsertion(&(*root)->right,value);
    }
    
}

void eleSearchTree(struct Node** root, int key){
    if(*root==NULL){
        printf("No Data Available\n");
        return;
    }
    
    if(key>=(*root)->data){
        if(key==(*root)->data){
            printf("Value Found\n");
            return;
        }
        eleSearchTree(&(*root)->left,key);
    }
    else{
        eleSearchTree(&(*root)->right,key);
    }
    
}

void printInTree(struct Node* root){
    if(root==NULL){
        return;
    }
    printInTree(root->left);
    printf("%d ",root->data);
    printInTree(root->right);
}

void printPreTree(struct Node* root){
    if(root==NULL){
        return;
    }
    printf("%d ",root->data);
    printPreTree(root->left);
    printPreTree(root->right);
}

void printPostTree(struct Node* root){
    if(root==NULL){
        return;
    }
    printPostTree(root->left);
    printPostTree(root->right);
    printf("%d ",root->data);
}

int main(){
    struct Node* root=NULL;
    
    binSearchtreeInsertion(&root,51);
    binSearchtreeInsertion(&root,34);
    binSearchtreeInsertion(&root,77);
    binSearchtreeInsertion(&root,10);
    binSearchtreeInsertion(&root,47);
    binSearchtreeInsertion(&root,24);
    binSearchtreeInsertion(&root,61);
    if(root==NULL){
        printf("Tree is Empty");
        return 0;
    }
    printf("In-Order: ");
    printInTree(root);
    printf("\nPre-Order: ");
    printPreTree(root);
    printf("\nPost-Order: ");
    printPostTree(root);
    printf("\n");
    eleSearchTree(&root,51);
    eleSearchTree(&root,47);
    eleSearchTree(&root,34);
    eleSearchTree(&root,24);
}



