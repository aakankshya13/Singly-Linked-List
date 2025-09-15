#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

struct Node* createNode(int val) {
    struct Node* p = malloc(sizeof(struct Node));
    p->data = val;
    p->next = NULL;
    return p;
}

struct Node* createList(int n) {
    int i, val;
    struct Node *head = NULL, *tail = NULL, *temp;
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        temp = createNode(val);
        if (head == NULL) head = tail = temp;
        else { tail->next = temp; tail = temp; }
    }
    return head;
}

void display(struct Node* head) {
    struct Node* p = head;
    printf("Final List: ");
    while (p) { printf("%d ", p->data); p = p->next; }
    printf("\n");
}

struct Node* insertAtBeginning(struct Node* head, int val) {
    struct Node* temp = createNode(val);
    temp->next = head;
    return temp;
}

struct Node* deleteAtEnd(struct Node* head) {
    if (!head) return NULL;
    if (!head->next) { free(head); return NULL; }
    struct Node* p = head;
    while (p->next->next) p = p->next;
    free(p->next);
    p->next = NULL;
    return head;
}

int main() {
    int n, ins;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    struct Node* head = createList(n);
    printf("Enter element to insert at beginning: ");
    scanf("%d", &ins);
    head = insertAtBeginning(head, ins);
    head = deleteAtEnd(head);
    display(head);
    return 0;
}
