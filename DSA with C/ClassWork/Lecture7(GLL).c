// // You are using GCC

// #include<stdio.h>
// // #include<cstdlib>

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
//     node1->next=head->next;
//     head->next=node1;
//     head->data+=1;
//     return head;
// }

// struct node* insAtEnd(struct node* head, int value){
//     struct node* nodel=createNode(value);
//     if (head->next==NULL){
//         return nodel;
//     }
    
//     struct node* temp=head->next;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=nodel;
//     head->data+=1;
//     return nodel;
// }

// struct node* insertAtPos(struct node* head, int value, int pos){
//     if (pos==1){
//         head=insAtBeg(head, value);
//         return head;
//     }
//     else if(head->next==NULL){
//         head=insAtEnd(head,value);
//         return head;
//     }
//     struct node* node2=createNode(value);
//     struct node* temp=head;
//     for(int i=1;i<pos && temp!=NULL;i++){
//         temp=temp->next;
//     }
//     node2->next=temp->next;
//     temp->next=node2;
    
//     // if (temp==NULL){
//     //     printf("Position out of Bound");
//     //     free(node2);
//     //     return head;
//     // }
//     head->data+=1;
//     return head;
// }

// struct node* deleteAtbeg(struct node* head){
//     if(head->next==NULL){
//         return NULL;
//     }
    
//     struct node* temp=head->next;
//     head->next=temp->next;
//     free(temp);
//     head->data-=1;
//     return head;
// }

// struct node* deleteAtEnd(struct node* head){
    
//     if(head->next==NULL){
//         printf("No Elements in List\n");
//         return head;
//     }
    
//     struct node* temp=head->next;
    
//     // struct node* prev=NULL;
    
//     while(temp->next!=NULL && temp->next->next!=NULL){
//         temp=temp->next;
//     }
//     if(temp->next==NULL){
//         head->data-=1;
//         free(temp);
//         printf("Size of LL: %d",head->data);
//         // return head;
//     }
    
//     if(temp->next->next==NULL){
//         free(temp->next);
//         temp->next=NULL;
//         head->data-=1;
//         return head;
//     }
    
    
// }
// struct node* deleteAtpos(struct node* head,int pos){
    
//     struct node* prev;
//     struct node* temp=head->next;
    
//     if(pos==1){
//         head=deleteAtbeg(head);
//         return head;
//     }

    
//     for(int i=0;i<pos-1 && temp!=NULL;i++){
//         prev=temp;
//         temp=temp->next;
//     }
//     if(temp->next==NULL){
//         head=deleteAtEnd(head);
//         return head;
//     }    
    
//     else if(temp!=NULL){
//         prev->next=temp->next;
//         free(temp);
//         return head;
//     }
//     else{
//         printf("Data not found\n");
//     }
    
// }

// void printlst(struct node* head){
    
//     if(head->next==NULL){
//         printf("The list is empty.\n");
//     }
//     struct node* temp=head->next;//Head must not be manipulated that is why we are taking a new pointer variable as temp(temporary).
//     // struct node* next=temp->next;
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         // printf("%d ",temp->next);
//         temp=temp->next;
//         // next=temp->next;
        
//     }
//     printf("\nThe number of nodes in LL: %d",head->data);
//     printf("\n");
// }

// int main(){
    
    
//     struct node* head=(struct node*)malloc(sizeof(struct node));
//     head->data=0;
//     head->next=NULL;
    
//     head=insAtBeg(head,10);
//     head=insAtBeg(head,20);
//     head=insAtBeg(head,30);
//     head=insertAtPos(head,25,2);
//     head=insertAtPos(head,35,1);
//     head=insertAtPos(head,40,1);
//     head=insertAtPos(head,15,6);
//     head=deleteAtbeg(head);
//     head=deleteAtEnd(head);
//     head=deleteAtpos(head,3);
//     // head=deleteAtpos(head,4);
//     // head=deleteAtEnd(head,)
//     printlst(head);
// }

// =========================================================================================================================


// You are using GCC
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


// struct node* insAtbeg(struct node* head,int value){
    
//     struct node* node1=createNode(value);
//     if (head==0){
        
//         head=node1;
//         node1->next=head;
//         return node1;
//     }
//     else{
//         struct node* temp=head;
//         while(temp!=head){
//             temp= temp->next;   
//         }
//         node1->next=temp->next;
//         temp->next=node1;
//         // temp->next=head;
//         return head;
//     }
//     head->data+=1;
// }

// void printlst(struct node* head){
//     struct node* temp=head->next;
//     while(temp!=head){
//         printf("%d ",temp->data);
//         temp=temp->next;
//     }
//     printf("\n");
//     // if (head == NULL) return;
    
//     // struct node* temp = head;
//     // do {
//     //     printf("%d ", temp->data);
//     //     temp = temp->next;
//     // } while (temp != head);
//     // printf("\n");
// }


// int main(){
//     struct node* head=(struct node*)malloc(sizeof(struct node));
//     head->data=0;
//     head->next=NULL;
//     head=insAtbeg(head,10);
//     printlst(head);
// }