// // STRING DELETION FROM END OF NODE-----------------------------------------------------
// #include<stdio.h>
// // #include<cstdlib>
// #include<string.h>

// struct node{
//     char data[100];
//     struct node* next;
// };

// struct node* createNode(char* value){
    
//     struct node* ch=(struct node*)malloc(sizeof(struct node));
//     strcpy(ch->data,value);
//     ch->next=NULL;
//     return ch;
// }

// struct node* deleteAtEnd(struct node* head){
//     if(head==NULL){
//         printf("The LL is empty.\n");
//         return head;
//     }
//     struct node* temp=head;
    
//     while(temp->next->next!=NULL){
//         temp=temp->next;
//     }
    
//     free(temp->next);
//     temp->next=NULL;
//     return head;
// }

// void printch(struct node* head){
    
//     if(head==NULL){
//         printf("The List is Empty.\n");
//         // return head;
//     }
    
//     struct node* temp=head;
//     while(temp!=NULL){
//         printf("%s ",temp->data);
//         temp=temp->next;
//     }
//     printf("\n");
// }

// int main(){
//     int s;
//     scanf("%d",&s);
//     char value[100];
//     struct node* head=NULL;
//     struct node* trav=NULL;
//     int i;
//     for(i=0;i<s;i++){
//         scanf("%s",value);
//         struct node* newnode=createNode(value);
//         if(head==NULL){
//             head=newnode;
//             trav=newnode;
//         }
//         else{
//             trav->next=newnode;
//             trav=trav->next;
//         }
//     }
    
//     deleteAtEnd(head);
//     printch(head);
// }

// ==============================================================================================================




