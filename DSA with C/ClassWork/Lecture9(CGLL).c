// // You are using GCC
// #include <stdio.h>
// #include <stdlib.h>

// struct Node {
//     int data;
//     struct Node* next;
// };

// struct Node* createNode(int newData) {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->data = newData;
//     newNode->next = NULL;
//     return newNode;
// }

// void insert(struct Node* header, int newData) {
//     //Type your code here
//     struct Node* node1=createNode(newData);
//     if(header->next==NULL){
//         header->next=node1;
//         node1->next=header;
//     }
//     else{
        
//         struct Node* temp=header->next;
//         while(temp->next!=header){
//             temp=temp->next;
//         }
//         temp->next=node1;
//         node1->next=header;
//     }
//     // return header;
// }

// void printAlternateNodes(struct Node* header) {
//     //Type your code here
//     if(header->next==NULL && header->data==0){
//         printf("Linked List is empty");
//         return;
//     }
//     struct Node* temp=header->next;
//     int count=0;
//     printf("Alternate Nodes: ");
//     while(temp!=header){
//         if (count%2==0){
//             printf("%d ",temp->data);

//         }
//         count++;
//         temp=temp->next;
        
//     }
//     printf("\n");
// }

// void deleteList(struct Node* header) {
//     if (header->next == NULL) {
//         free(header);
//         return;
//     }

//     struct Node* current = header->next;
//     struct Node* nextNode;

//     while (current != header) {
//         nextNode = current->next;
//         free(current);
//         current = nextNode;
//     }

//     free(header);
// }

// int main() {
//     struct Node* header = (struct Node*)malloc(sizeof(struct Node));
//     header->next = NULL;

//     int listSize;
//     scanf("%d", &listSize);

//     for (int i = 0; i < listSize; i++) {
//         int newData;
//         scanf("%d", &newData);
//         insert(header, newData);
//     }
//     printAlternateNodes(header);

//     deleteList(header);

//     return 0;
// }


// =============================================================================================================


// You are using GCC
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* link;
};

typedef struct Node* NODE;

NODE getnode() {
    NODE x = (NODE)malloc(sizeof(struct Node));
    return x;
}

NODE insertAtEnd(NODE head, int item) {
    NODE temp = getnode();
    temp->data = item;

    if (head == NULL) {
        head = temp;
        head->link = head;
    } else {
        NODE cur = head;
        while (cur->link != head) {
            cur = cur->link;
        }
        cur->link = temp;
        temp->link = head;
    }

    return head;
}

NODE deleteAtPosition(NODE head, int position) {
    //Type your code here
    if(head->link==NULL){
        return head;
    }
    
    NODE temp=head;
    NODE prev=NULL;
    
    if(position==1){
        NODE curr=head->link;
        if(head->link==head){
            head->link=curr->link;
            free(curr);
            return NULL;
        }
        while(curr->link!=head){
            curr=curr->link;
        }
        curr->link=head->link;
        curr=head;
        head=head->link;
        free(curr);
        return head;
    }
    
    for(int i=0; i<position-1 && temp->link!=head; i++){
        prev=temp;
        temp=temp->link;
    }
    prev->link=temp->link;
    free(temp);
    return head;
    
    
}

void display(NODE head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Contents of the CLL:\n");
    NODE cur = head;
    do {
        printf("|%d| --> ", cur->data);
        cur = cur->link;
    } while (cur != head);
    printf("\n");
}

int main() {
    NODE head = NULL;
    int item, position;
    int n;
    scanf("%d", &n);
    if (n > 0) {
        for (int i = 0; i < n; i++) {
            scanf("%d", &item);
            head = insertAtEnd(head, item);
        }
        display(head);
        scanf("%d", &position);
        if (position <= n) {
            head = deleteAtPosition(head, position);
            printf("After deleting at position %d:\n", position);
            display(head);
        } else {
            printf("Invalid position.\n");
        }
    } else {
        printf("List is empty.\n");
    }

    return 0;
}

