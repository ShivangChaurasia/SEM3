// // You are using GCC

// #include<stdio.h>
// #include<string.h>
// #include<cstdlib>
// struct node{
//     char data[100];
//     struct node* next;   
// };

// struct node* createChNode(char* value){
//     struct node* str1=(struct node*)malloc(sizeof(struct node));
//     strcpy(str1->data,value);
//     str1->next=NULL;
//     return str1;
// }

// struct node* insAtbeg(struct node* head,char* value){
//     struct node* subStr=createChNode(value);
//     subStr->next=head;
//     return subStr;
// }

// struct node* insAtEnd(struct node* head, char* value){
//     struct node* subEndStr=createChNode(value);
//     if(head==NULL){
//         return subEndStr;
//     }
//     struct node* temp=head;
    
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=subEndStr;
//     return head;
// }

// void printlst(struct node* head){
//     struct node* temp=head;
//     while(temp!=NULL){
//         printf("%s ",temp->data);
//         temp=temp->next;
//     }
// }

// int main(){
//     int s;
//     scanf("%d",&s);
//     char value[100];
//     struct node* head=NULL;
    
//     for(int i=0;i<s;i++){
//         scanf("%s",value);
//         head=insAtbeg(head,value);
//     }
//     printf("Document: ");
//     printlst(head);
//     char value2[100];
//     scanf("%s",value2);
//     head=insAtEnd(head,value2);
    
//     printf("\nUpdated Document: ");
    
//     printlst(head);
// }



// =================================================================================================================================\








// =============================================================================================================================




