// 1. Reverse SLL.
// 2. Reverse DLL.
// 3. Middle ELement of SLL.
// 4. Kth Rotation. 

    // When k=3;
    // start-> 10,20,30,40,50
    // 1. 20,30,40,50,10
    // 2. 30, 40, 50, 10, 20
    // 3. 40, 50, 10, 20, 30


// 5. Sorting like eg LinkedList 1,2,3,4,5,0,1,2,3,4,5,0,1,3,2,4,5,0
//                     After Sorting: 0,0,0,1,1,1,2,2,2,3,3,3,4,4,4,5,5,5
                        // Ideal Method: The Dutch National Flag Algo.




// #Question is given in must do folder-----------------------
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// struct Item {
//     int id;
//     char name[50];
//     int quantity;
//     double price;
// };

// struct Node {
//     struct Item item;
//     struct Node* prev;
//     struct Node* next;
// };

// void insertAtBeginning(struct Node** head, struct Item newItem) {
//     //Type your code here
//     struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
//     newNode->
//     if(head==NULL){
//         head->next=newNode; 
//     }
    
// }

// int searchItem(struct Node* head, int searchId) {
//     //Type your code here
    
// }

// int main() {
//     struct Node* head = NULL;
//     int n, searchId;

//     // Input the number of items
//     scanf("%d", &n);

//     // Create the doubly linked list
//     for (int i = 0; i < n; i++) {
//         struct Item newItem;
//         scanf("%d", &newItem.id);
//         scanf("%s", newItem.name);
//         scanf("%d", &newItem.quantity);
//         scanf("%lf", &newItem.price);

//         insertAtBeginning(&head, newItem);
//     }

//     // Input the ID of the item to be searched
//     scanf("%d", &searchId);

//     // Search for the item in the list
//     int found = searchItem(head, searchId);

//     if (found)
//         printf("Item with ID %d is present in the list.\n", searchId);
//     else
//         printf("Item with ID %d is not found in the list.\n", searchId);

//     return 0;
// }





// Deleting Even Elements::--------------------------

// #include <stdio.h>
// #include <stdlib.h>

// // Node structure for two-way linked list
// struct Node {
//     int data;
//     struct Node* next;
//     struct Node* prev;
// };

// // Function to insert a new node at the end of the list
// void insertAtTail(struct Node** head, int data) {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->data = data;
//     newNode->next = NULL;
//     if (*head == NULL) {
//         newNode->prev = NULL;
//         *head = newNode;
//         return;
//     }
//     struct Node* temp = *head;
//     while (temp->next != NULL) {
//         temp = temp->next;
//     }
//     temp->next = newNode;
//     newNode->prev = temp;
// }

// // Function to delete nodes with even values
// struct Node* deleteEvenNodes(struct Node** head) {
//     struct Node* temp = *head;
    
//     while (temp != NULL) {
//         struct Node* nextNode = temp->next;  // Store the next node
        
//         // If current node contains an even value
//         if (temp->data % 2 == 0) {
//             // If it's the head node
//             if (temp == *head) {
//                 *head = temp->next;  // Update head to the next node
//                 if (*head != NULL) {
//                     (*head)->prev = NULL;  // Set new head's previous to NULL
//                 }
//             } else {
//                 // For middle or end nodes
//                 if (temp->prev != NULL) {
//                     temp->prev->next = temp->next;  // Adjust the previous node's next
//                 }
//                 if (temp->next != NULL) {
//                     temp->next->prev = temp->prev;  // Adjust the next node's prev
//                 }
//             }
//             free(temp);  // Free memory of the deleted node
//         }
        
//         temp = nextNode;  // Move to the next node
//     }
    
//     return *head;
// }

// // Function to display the list
// void display(struct Node* head) {
//     while (head != NULL) {
//         printf("%d ", head->data);
//         head = head->next;
//     }
//     printf("\n");  // Newline for better output formatting
// }

// // Main function
// int main() {
//     struct Node* head = NULL;
//     int n, data;

//     // Input number of nodes
//     scanf("%d", &n);

//     // Input values and create the list
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &data);
//         insertAtTail(&head, data);
//     }

//     // Delete nodes with even values
//     deleteEvenNodes(&head);

//     // Display the remaining list
//     display(head);

//     return 0;
// }
