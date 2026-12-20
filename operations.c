#include <stdio.h>
#include <stdlib.h>
struct link_list {
    int data;
    struct link_list *next;
};
typedef struct link_list node;
node *start = NULL;

void create(void);
void display(void);
void insert(int index);
void reverse(void);
int main() {
    int ch;

    do {
        printf("\n\n1. Create Linked List");
        printf("\n2. Display Linked List");
        printf("\n0. Exit");
        printf("\n3. insertion");
        printf("\n4.reverse the linkedlist")
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 0:
                printf("\nExiting...");
                break;
            case 3:
                int index;
                printf("Enter the position where you want to insert the node: ");
                scanf("%d", &index);
                insert(index);
                break;
            case 4:
                reverse();
                break;

            default:
                printf("\nInvalid choice!");
        }

    } while (ch != 0);

    return 0;
}

void create(void) {
    node *newnode, *ptr;
    int ch;

    do {
        newnode = (node *)malloc(sizeof(node));

        if (newnode == NULL) {
            printf("\nMemory allocation failed!");
            return;
        }

        printf("\nEnter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (start == NULL) {
            start = newnode;
        } else {
            ptr = start;

            while (ptr->next != NULL) {
                ptr = ptr->next;
            }

            ptr->next = newnode;
        }

        printf("\nPress 1 to add another node, 0 to stop: ");
        scanf("%d", &ch);

    } while (ch == 1);

    printf("\nLinked list created successfully!");
}

void display(void) {
    node *ptr = start;

    if (start == NULL) {
        printf("\nLinked List is empty!");
        return;
    }

    printf("\nLinked List: ");

    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }

    printf("NULL\n");
}
void insert(int index)
{
    node *ptr, *newnode;
    newnode = (node *)malloc(sizeof(node));
    if(newnode == NULL)
    {
        printf("Memory allocation failed");
        return;
    }
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    if(index == 1)
    {
        newnode->next = start;
        start = newnode;
    }
    else
    {
        ptr = start;
        int i = 1;
        while(i < index - 1 && ptr != NULL)
        {
            ptr = ptr->next;
            i++;
        }
        if(ptr == NULL)
        {
            printf("Invalid position");
            free(newnode);
            return;
        }
        newnode->next = ptr->next;
        ptr->next = newnode;
    }
    printf("\nNode inserted at that position");
}

void reverse() {
    node *prev = NULL;
    node *current = start;
    node *next = NULL;

    while(current != NULL) {

        next = current->next;

        current->next = prev;

        prev = current;

        current = next;
    }

    start = prev;

    printf("\nLinked List reversed successfully!");
}