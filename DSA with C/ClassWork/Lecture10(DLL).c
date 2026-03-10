// // // You are using GCC
// // #include<stdio.h>
// // #include<stdlib.h>

// // struct node {
// //     int data;
// //     struct node* next;
// //     struct node* prev;
// // };

// // struct node* create(int value){
// //     struct node* list=(struct node*)malloc(sizeof(struct node));
// //     list->data=value;
// //     list->next=NULL;
// //     list->prev=NULL;
// //     return list;
// // }

// // struct node* insAtBeg(struct node* head, int value){
    
// //     struct node* node1=create(value);
// //     if (head!=NULL){
// //         struct node* temp=head;
        
// //         node1->next=head;
// //         head->prev=node1;
// //         return node1;
// //     }
// // }

// // struct node* insAtEnd(struct node* head,int value){
// //     if (head==NULL){
// //         return NULL;
// //     }
// //     struct node* node1=create(value);
// //     struct node* temp=head;
// //     while(temp->next!=NULL){
// //         temp=temp->next;
// //     }
// //     node1->prev=temp;
// //     temp->next=node1;
    
// //     return head;
    
// // }

// // struct node* insAtPos(struct node* head,int value,int pos){
    
    
// //     if(pos==1){
// //         head=insAtBeg(head,value);
// //     }
    
// //     struct node* node1=create(value);
// //     struct node* temp=head;
// //     struct node* back;
// //     for(int i=1;i<pos && temp->next!=NULL;i++){
// //         back=temp;
// //         temp=temp->next;
// //     }
// //     if(temp==NULL){
// //         printf("Out of Bound");
// //         return head;
// //     }

// //     node1->next=temp;
// //     temp->prev=node1;
// //     node1->prev=back;
// //     back->next=node1;
// //     return head;
// // }


// // void Forwardprintlst(struct node* head){
// //     struct node* temp=head;
// //     // printf("Forward Traversal of the Doubly Linked List: ");
// //     while(temp!=NULL){
// //         printf("%d ",temp->data);
// //         temp=temp->next;
// //     }
// //     printf("\n");
// // }

// // void Revprintlst(struct node* head){
// //     struct node* temp=head;
// //     printf("Backward Traversal of the Doubly Linked List: ");
// //     while(temp!=NULL){
// //         printf("%d ",temp->data);
// //         temp=temp->prev;
// //     }
// //     printf("\n");
// // }


// // int main(){
// //     struct node* headNode=create(10);
// //     struct node* secNode=create(20);
// //     struct node* thirdNode=create(30);
    
// //     // headNode->prev=NULL;
// //     headNode->next=secNode;
// //     secNode->prev=headNode;
// //     secNode->next=thirdNode;
// //     thirdNode->prev=secNode;
// //     // thirdNode->next=NULL;
    
// //     printf("Before Insertion: \n");
// //     Forwardprintlst(headNode);
// //     // struct node* headNode=NULL;
// //     headNode=insAtBeg(headNode,5);
    
    
    
// //     // Revprintlst(thirdNode);
// //     printf("After Insertion at Beg: \n");
// //     Forwardprintlst(headNode);
// //     printf("After Insertion at End: \n");
// //     headNode=insAtEnd(headNode,40);
// //     Forwardprintlst(headNode);
// //     printf("After Insertion at Pos: \n");
// //     headNode=insAtPos(headNode,15,3);
// //     headNode=insAtPos(headNode,25,5);
// //     headNode=insAtPos(headNode,35,7);
// //     headNode=insAtPos(headNode,45,9);
// //     Forwardprintlst(headNode);
// // }

// // ====================================================================================================================

// // You are using GCC
// // You are using GCC
// #include<stdio.h>
// #include<stdlib.h>

// struct node {
//     int data;
//     struct node* next;
//     struct node* prev;
// };

// struct node* create(int value){
//     struct node* list=(struct node*)malloc(sizeof(struct node));
//     list->data=value;
//     list->next=NULL;
//     list->prev=NULL;
//     return list;
// }

// struct node* insAtBeg(struct node* head, int value){
    
//     struct node* node1=create(value);
//     if (head!=NULL){
//         // struct node* temp=head;
//         node1->next=head;
//         head->prev=node1;
//         return node1;
//     }
// }

// struct node* insAtEnd(struct node* head,int value){
//     if (head==NULL){
//         return NULL;
//     }
//     struct node* node1=create(value);
//     struct node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     node1->prev=temp;
//     temp->next=node1;
    
//     return head;
    
// }

// struct node* insAtPos(struct node* head,int value,int pos){
    
    
//     if(pos==1){
//         head=insAtBeg(head,value);
//     }
    
//     struct node* node1=create(value);
//     struct node* temp=head;
//     struct node* back;
//     for(int i=1;i<pos && temp->next!=NULL;i++){
//         back=temp;
//         temp=temp->next;
//     }
//     // if(temp==NULL){
//     //     printf("Out of Bound");
//     //     return head;
//     // }

//     node1->next=temp;
//     temp->prev=node1;
//     node1->prev=back;
//     back->next=node1;
//     return head;
// }

// struct node* deleteAtBeg(struct node* head){
    
//     if (head==NULL){
//         return NULL;
//     }
    
//     struct node* temp=head;
//     head=temp->next;
//     head->prev=NULL;
//     free(temp);
//     return head;
// }

// struct node* deleteAtEnd(struct node* head){
//     if(head==NULL){
//         return NULL;
//     }
//     if(head->next==NULL){
//         free(head);
//         return NULL;
//     }
    
//     struct node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->prev->next=NULL;
//     free(temp);
//     return head;
    
// }

// struct node* deleteAtpos(struct node* head, int pos){
    
//     if(head==NULL){
//         return NULL;
//     }
//     if(pos==1){
//         head=deleteAtBeg(head);
//         return head;
//     }
//     struct node* temp=head;
    
//     for(int i=1;i<pos && temp->next!=NULL;i++){
//         temp=temp->next;
//     }
//     if(temp->next!=NULL){
//         temp->prev->next=temp->next;
//         temp->next->prev=temp->prev;
//         free(temp);
//         return head;
//     }
//     else{
//         head=deleteAtEnd(head);
//         return head;
//     }
// }

// void Forwardprintlst(struct node* head){
//     struct node* temp=head;
//     // printf("Forward Traversal of the Doubly Linked List: ");
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         temp=temp->next;
//     }
//     printf("\n");
// }

// void Revprintlst(struct node* head){
//     struct node* temp=head;
//     // printf("Backward Traversal of the Doubly Linked List: ");
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         temp=temp->prev;
//     }
//     printf("\n");
// }


// int main(){
//     struct node* headNode=create(10);
//     struct node* secNode=create(20);
//     struct node* thirdNode=create(30);
    
//     // headNode->prev=NULL;
//     headNode->next=secNode;
//     secNode->prev=headNode;
//     secNode->next=thirdNode;
//     thirdNode->prev=secNode;
//     // thirdNode->next=NULL;
    
//     // printf("Before Insertion: \n");
//     // Forwardprintlst(headNode);
//     headNode=insAtBeg(headNode,5);
    
    
    
//     // printf("After Insertion at Beg: \n");
//     // Forwardprintlst(headNode);
//     // printf("After Insertion at End: \n");
//     headNode=insAtEnd(headNode,40);
//     // Forwardprintlst(headNode);
//     // printf("After Insertion at Pos: \n");
//     headNode=insAtPos(headNode,15,3);
//     headNode=insAtPos(headNode,25,5);
//     headNode=insAtPos(headNode,35,7);
//     // headNode=insAtPos(headNode,45,9);
//     Forwardprintlst(headNode);
    
//     // headNode=deleteAtBeg(headNode);
//     // printf("After Deletion at Beg: \n");
//     // Forwardprintlst(headNode);
    
//     headNode=deleteAtpos(headNode,3);
//     printf("After Deletion At any pos: \n");
//     Forwardprintlst(headNode);
    
//     headNode=deleteAtpos(headNode,7);
//     printf("After Deletion At any pos: \n");
//     Forwardprintlst(headNode);
    
//     headNode=deleteAtpos(headNode,4);
//     printf("After Deletion At any pos: \n");
//     Forwardprintlst(headNode);
//     // printf("Reversal: \n");
//     // Revprintlst(thirdNode);
    
// }



#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* createNode(int value){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    newNode->prev=NULL;
    return newNode;
}

void insertAtBeg(struct Node** head, int value){
    struct Node* newNode=createNode(value);
    if(*head==NULL){
        *head=newNode;
        return;
    }
    (*head)->prev=newNode;
    newNode->next=(*head);
    newNode->prev=NULL;
    *head=newNode;
}

void insertAtAny(struct Node** head, int value, int pos){
    struct Node* newNode=createNode(value);
    if(*head==NULL){
        *head=newNode;
        return;
    }
    if(pos==1){
        insertAtBeg(head,value);
    }
    struct Node* temp=*head;
    for(int i=0;i<pos-1 && temp->next!=NULL;i++){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next->prev=newNode;
    temp->next=newNode;
    newNode->prev=temp;
    
}

void printlst(struct Node* head){
    if(head==NULL){
        return;
    }
    struct Node* temp= head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

void revprintlst(struct Node* head){
    if(head==NULL){
        return;
    }
    struct Node* temp= head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->prev;
    }
}



int main(){
    struct Node* head=NULL;
    int n;
    printf("Number of Element: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int x;
        int pos;
        scanf("%d",&x);
        scanf("%d",&pos);
        insertAtAny(&head,x,pos);
    }
    printf("Doubly Linked List: ");
    printlst(head);
    printf("\nReverse:");
    revprintlst(head);
}


















