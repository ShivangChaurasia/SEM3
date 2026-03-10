// // You are using GCC

// #include<stdio.h>
// #include<cstdlib>

// struct node{
//     int data;
//     struct node* next;
// };

// struct node* createNode(int value){
//     struct node* node1=(struct node*)malloc(sizeof(struct node));
//     node1->data=value;
//     node1->next=NULL;
//     return node1;
//     printf("\n");
    
// }

// int main(){
//     struct node* head=createNode(10);
//     printf("%d ",head->data);
//     printf("%d ",head->next);
// }


// ===========================================================================================================================

// //#include<stdio.h>
// //#include<cstdlib>

// struct node{
//     int data;
//     struct node* next;
// };

// struct node* createNode(int value){
//     struct node* node1=(struct node*)malloc(sizeof(struct node));
//     node1->data=value;
//     node1->next=NULL;
//     return node1;
//     printf("\n");
    
// }

// struct node* addAtBeg(struct node* head,int value){
//     struct node* node1=createNode(value);
//     node1->next=head;
    
//     return node1;
    
// }

// void printlst(struct node* head){
    
//     struct node* temp=head;//Head must not be manipulated that is why we are taking a new pointer variable as temp(temporary).
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         // printf("%d ",temp->next);
//         temp=temp->next;
        
//     }
// }

// int main(){
//     struct node* head=createNode(10);
//     struct node* head2=addAtBeg(head,20);
//     printlst(head2);
// }

// ==========================================================================================================================
// #include<stdio.h>
// #include<cstdlib>

// struct node{
//     int data;
//     struct node* next;
// };

// struct node* createNode(int value){
//     struct node* node1=(struct node*)malloc(sizeof(struct node));
//     node1->data=value;
//     node1->next=NULL;
//     return node1;
//     printf("\n");
    
// }

// struct node* insAtBeg(struct node* head,int value){
//     struct node* node1=createNode(value);
//     node1->next=head;
    
//     return node1;
    
// }

// struct node* insAtEnd(struct node* head, int value){
//     struct node* nodel=createNode(value);
//     if (head==NULL){
//         return nodel;
//     }
    
//     struct node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=nodel;
//     return head;
// }

// void printlst(struct node* head){
    
//     struct node* temp=head;//Head must not be manipulated that is why we are taking a new pointer variable as temp(temporary).
//     // struct node* next=temp->next;
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         // printf("%d ",temp->next);
//         temp=temp->next;
//         // next=temp->next;
        
//     }
// }

// int main(){
//     struct node* head=createNode(10);
//     struct node* head2=insAtBeg(head,20);
//     printlst(head2);
// }
// ===========================================================================================================================

// #include<stdio.h>
// #include<cstdlib>

// struct node{
//     int data;
//     struct node* next;
// };

// struct node* createNode(int value){
//     struct node* node1=(struct node*)malloc(sizeof(struct node));
//     node1->data=value;
//     node1->next=NULL;
//     return node1;
    
// }

// struct node* insAtBeg(struct node* head,int value){
//     struct node* node1=createNode(value);
//     node1->next=head;
    
//     return node1;
    
// }

// struct node* insAtEnd(struct node* head, int value){
//     struct node* nodel=createNode(value);
//     if (head==NULL){
//         return nodel;
//     }
    
//     struct node* temp=head;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=nodel;
//     return head;
// }

// struct node* insertAtPos(struct node* head, int value, int pos){
//     if (pos==1){
//         head=insAtBeg(head, value);
//         return head;
//     }
//     else if(head==NULL){
//         head=insAtEnd(head,value);
//         return head;
//     }
//     struct node* node2=createNode(value);
//     struct node* temp=head;
//     for(int i=1;i<pos-1 && temp!=NULL;i++){
//         temp=temp->next;
//     }
//     node2->next=temp->next;
//     temp->next=node2;
    
//     if (temp==NULL){
//         printf("Position out of Bound");
//         free(node2);
//         return head;
//     }
//     return head;
// }

// struct node* deleteAtbeg(struct node* head){
//     if(head==NULL){
//         return NULL;
//     }
    
//     struct node* temp=head;
//     head=head->next;
//     free(temp);
//     return head;
// }

// struct node* deleteAtEnd(struct node* head){
    
//     // struct node* prev;
//     struct node* temp=head;
    
//     // while(temp->next->next!=NULL){
//     //     temp=temp->next;
//     // }
//     // if(temp->next->next==NULL){
//         free(temp->next);
//         temp->next=NULL;
//         return head;
//     // }
    
// }
// struct node* deleteAtpos(struct node* head,int pos){
    
//     struct node* prev;
//     struct node* temp=head;
    
//     if(pos==1){
//         head=deleteAtbeg(head);
//         return head;
//     }

    
//     for(int i=1;i<pos && temp!=NULL;i++){
//         prev=temp;
//         temp=temp->next;
//     }
//     // if(temp->next->next==NULL){
//     //     head=deleteAtEnd(head);
//     //     return head;
//     // }
    
//     // else if(temp!=NULL){
//         prev->next=temp->next;
//         free(temp);
//         return head;
//     // }
//     // else{
//     //     printf("Data not found\n");
//     // }
    
// }

// void printlst(struct node* head){
    
//     struct node* temp=head;//Head must not be manipulated that is why we are taking a new pointer variable as temp(temporary).
//     // struct node* next=temp->next;
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         // printf("%d ",temp->next);
//         temp=temp->next;
//         // next=temp->next;
        
//     }
// }

// int main(){
//     struct node* head=createNode(20);
//     head=insAtBeg(head,10);
//     head=insAtEnd(head,30);
//     head=insertAtPos(head,40,4);
//     head=deleteAtpos(head,4);
//     // head=deleteAtEnd(head,)
//     printlst(head);
// }


