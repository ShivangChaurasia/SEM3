// You are using GCC/
//REVERSE--------------------------------REVERSE-----------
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

// struct node* reverse(struct node* head){
    
//     struct node* prev=NULL;
//     struct node* current=head;
//     struct node* Next;
    
//     while(current!=NULL){
//         Next=current->next;
//         current->next=prev;
//         prev=current;
//         current=Next;
//     }
//     return prev;
    
// }

// void printlst(struct node* head){
//     struct node* temp=head;
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         temp=temp->next;
//     }
    
// }

// int main(){
//     int value;
//     struct node* head=NULL;
//     struct node* trav=NULL;
    
//     for(int i=0;i<5;i++){
//         scanf("%d",&value);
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
    
//     head=reverse(head);
//     printlst(head);
// }


// =====================================================================

// MY APPROACH------------------------------------

// You are using GCC
// You are using GCC/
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

// struct node* Kreverse(struct node* head,int k){
    
//     struct node* prev=NULL;
//     struct node* current=head;
//     struct node* Next;

//     int i=1;
//     while(i<=k && current!=NULL){
//         Next=current->next;
//         current->next=prev;
//         prev=current;
//         current=Next;
//         i++;
//     }
//     // head=prev->next;
    
//     // struct node* newHead=prev->next;
//     // struct node* prev2=NULL;
//     // struct node* current2=newHead;
//     // struct node* Next2;
//     // for(int j=k+1;current2!=NULL;k++){
//     //     Next2=current2->next;
//     //     current2->next=prev2;
//     //     prev2=current2;
//     //     current2=Next2;
//     // }
//     return prev;
    
// }

// void printlst(struct node* head){
//     struct node* temp=head;
//     while(temp!=NULL){
//         printf("%d ",temp->data);
//         temp=temp->next;
//     }
    
// }

// int main(){
//     int s;
//     scanf("%d",&s);
//     int value;
//     struct node* head=NULL;
//     struct node* trav=NULL;
    
//     for(int i=0;i<8;i++){
//         scanf("%d",&value);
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
//     int k;
//     scanf("%d",&k);
    
    
//     head=Kreverse(head,k);
//     printlst(head);
// }



// -----------------------------------------------------------------------------------------
//CHATGPT APPROACH------------------------

// #include <stdio.h>
// #include <stdlib.h>

// struct node {
//     int data;
//     struct node* next;
// };

// struct node* createNode(int value) {
//     struct node* node1 = (struct node*)malloc(sizeof(struct node));
//     node1->data = value;
//     node1->next = NULL;
//     return node1;
// }

// struct node* Kreverse(struct node* head, int k) {
//     struct node* prev = NULL;
//     struct node* current = head;
//     struct node* Next = NULL;
//     struct node* newHead = NULL;
//     struct node* groupPrev = NULL;

//     // Check if the length of the list is less than k
//     struct node* temp = head;
//     int count = 0;
//     while (temp != NULL && count < k) {
//         temp = temp->next;
//         count++;
//     }
//     if (count < k) {
//         return head; // Less than k nodes, no reversal needed
//     }

//     while (current != NULL) {
//         struct node* groupEnd = current;
//         prev = NULL;

//         // Reverse the next k nodes
//         for (int i = 0; i < k && current != NULL; i++) {
//             Next = current->next;
//             current->next = prev;
//             prev = current;
//             current = Next;
//         }

//         // Connect the previous group with the current reversed group
//         if (newHead == NULL) {
//             newHead = prev; // New head of the reversed list
//         }
//         if (groupPrev != NULL) {
//             groupPrev->next = prev; // Connect previous group with current group
//         }
//         groupEnd->next = current; // Connect the end of the current group with the rest of the list
//         groupPrev = groupEnd; // Update groupPrev for the next group
//     }

//     return newHead;
// }

// void printlst(struct node* head) {
//     struct node* temp = head;
//     while (temp != NULL) {
//         printf("%d ", temp->data);
//         temp = temp->next;
//     }
//     printf("\n");
// }

// int main() {
//     int s;
//     scanf("%d", &s);
//     int value;
//     struct node* head = NULL;
//     struct node* trav = NULL;

//     for (int i = 0; i < s; i++) {
//         scanf("%d", &value);
//         struct node* newnode = createNode(value);

//         if (head == NULL) {
//             head = newnode;
//             trav = newnode;
//         } else {
//             trav->next = newnode;
//             trav = trav->next;
//         }
//     }
    
//     int k;
//     scanf("%d", &k);

//     head = Kreverse(head, k);
//     printlst(head);

//     return 0;
// }
