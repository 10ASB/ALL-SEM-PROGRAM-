// Pro 4: Singly Linked List Operations
#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
int main() {
    struct Node *head = NULL, *temp, *node;
    int choice, value;
    do {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit: ");
        scanf("%d", &choice);
        if (choice == 1) {
            node = malloc(sizeof(struct Node));
            if (node == NULL) return 1;
            printf("Enter value: ");
            scanf("%d", &value);
            node->data = value; node->next = NULL;
            if (head == NULL) head = node;
            else { temp = head; while (temp->next) temp = temp->next; temp->next = node; }
        } else if (choice == 2) {
            if (head == NULL) printf("List is empty\n");
            else { temp = head; head = head->next; printf("Deleted: %d\n", temp->data); free(temp); }
        } else if (choice == 3) {
            temp = head; while (temp) { printf("%d -> ", temp->data); temp = temp->next; } printf("NULL\n");
        }
    } while (choice != 4);
    while (head) { temp = head; head = head->next; free(temp); }
    return 0;
}