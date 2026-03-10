// // You are using GCC
// #include <stdio.h>
// #include <stdlib.h>

// // Node structure
// struct Node {
//     int data;
//     struct Node* next;
// };

// // Function to create a new node
// struct Node* createNode(int data) {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->data = data;
//     newNode->next = NULL;
//     return newNode;
// }

// // Function to insert a new node at the end of a linked list
// void insertNode(struct Node* head, int data) {
//     struct Node* newNode = createNode(data);
//     struct Node* temp = head;
//     while (temp->next != NULL) {
//         temp = temp->next;
//     }
//     temp->next = newNode;
// }

// // Function to merge two linked lists alternately
// struct Node* mergeLists(struct Node* list1, struct Node* list2) {
//     //Type your code here
//     struct Node* merged=(struct Node*)malloc(sizeof(struct Node));
//     struct Node* tail=merged;
//     merged->next=NULL;
    
//     struct Node* curr1=list1;
//     struct Node* curr2=list2;
    
//     while(curr1!=NULL && curr2!=NULL){
        
//         tail->next=curr1;
//         curr1=curr1->next;
//         tail=tail->next;
        
        
//         tail->next=curr2;
//         curr2=curr2->next;
//         tail=tail->next;
//     }
//     // if(curr1!=NULL){
        
//     // }
//     return merged->next;
// }

// // Function to display the linked list
// void displayList(struct Node* head) {
//     struct Node* temp = head->next->next;  
//     while (temp != NULL) {
//         printf("%d ", temp->data);
//         temp = temp->next;
//     }
// }

// int main() {
//     struct Node* list1 = createNode(0);  // Grounded header node for list1
//     struct Node* list2 = createNode(0);  // Grounded header node for list2

//     int n;
//     scanf("%d", &n);
//     for (int i = 0; i < n; i++) {
//         int data;
//         scanf("%d", &data);
//         insertNode(list1, data);
//     }

//     scanf("%d", &n);
//     for (int i = 0; i < n; i++) {
//         int data;
//         scanf("%d", &data);
//         insertNode(list2, data);
//     }

//     struct Node* mergedList = mergeLists(list1, list2);

//     displayList(mergedList);

//     return 0;
// }

// ==================================================================================================================


