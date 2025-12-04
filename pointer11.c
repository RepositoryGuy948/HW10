#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;};
struct Node *head = NULL;
void insert_at_beginning(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        return;}
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    printf("Inserted %d at the beginning.\n", value);}
void delete_node(int value) {
    struct Node *current = head;
    struct Node *previous = NULL;
    if (current != NULL && current->data == value) {
        head = current->next;
        free(current);
        printf("Deleted %d (was head).\n", value);
        return;}
    while (current != NULL && current->data != value) {
        previous = current;
        current = current->next;}
    if (current == NULL) {
        printf("Value %d not found in the list.\n", value);
        return;}
    previous->next = current->next;
    free(current);
    printf("Deleted %d.\n", value);}
void print_list() {
    struct Node *current = head;
    if (current == NULL) {
        printf("The list is empty.\n");
        return;}
    printf("Linked List Elements: ");
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;}
    printf("NULL\n");}
int main() {
    insert_at_beginning(1);
    insert_at_beginning(2);
    insert_at_beginning(3);
    print_list();
    delete_node(2);
    print_list();
    delete_node(3);
    print_list();
    delete_node(4);
    insert_at_beginning(5);
    print_list();
    delete_node(1);
    delete_node(5);
    print_list();
    return 0;
}
