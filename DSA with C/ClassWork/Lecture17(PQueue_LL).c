// You are using GCC
#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    int priority;
    struct Node* next;
    // struct Node* pdata;
    
};

struct Node* CreateNode(int val, int p){
    struct Node* dNode=(struct Node*)malloc(sizeof(struct Node));
    // struct Node* pNode=(struct Node*)malloc(sizeof(struct Node));
    dNode->data=val;
    dNode->priority=p;
    dNode->next=NULL;
    // pNode->pdata=dNode;
    return dNode;
}

struct Node* insqNode(struct Node* head, int val, int p){
    struct Node* newNode=CreateNode(val,p);
    
    if(head==NULL || head->priority>p){
        newNode->next=head;
        head=newNode;
        return head;
    }
    else{
        struct Node* temp=head;
        while(temp->next!=NULL && temp->next->priority<=p){
            temp=temp->next;
        }
        
        newNode->next=temp->next;
        temp->next=newNode;
    }
    return head;
}

struct Node* pop(struct Node* head){
    if(head==NULL){
        return 0;
    }
    
    struct Node* temp=head;

    head=head->next;
    free(temp);
    return head;
    
}


void printPQLL(struct Node* head){
    if(head==NULL){
        return;
    }
    
    struct Node* temp=head;
    
    while(temp!=NULL){
        printf("Priority: %d, Data: %d\n", temp->priority, temp->data);
        temp=temp->next;
    }
}


int main(){
    struct Node* head=NULL;
    head=insqNode(head,10,5);
    head=insqNode(head,20,4);
    head=insqNode(head,30,3);
    head=insqNode(head,40,6);
    head=insqNode(head,50,1);
    printPQLL(head);
    printf("==========================================================\nPOP Function:\n");
    head=pop(head);
    printPQLL(head);
}