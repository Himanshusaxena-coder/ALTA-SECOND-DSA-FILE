#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
int main(){
    struct Node *head, *temp, *del;
    head = malloc(sizeof(struct Node));
    head->data = 1;

    head->next = malloc(sizeof(struct Node));
    head->next->data = 2;

    head->next->next = malloc(sizeof(struct Node));
    head->next->next->data = 3;

    head->next->next->next = malloc(sizeof(struct Node));
    head->next->next->next->data = 4;
    head->next->next->next->next = NULL;

    temp= head;
    while (temp->next !=NULL){
        if (temp->next->data == 3){
            del= temp->next;
            temp->next =del->next;
            free(del);
            break;
        }
        temp =temp->next;
    }
    temp=head;
    while (temp != NULL){
        printf("%d",temp->data);
        if (temp->next!=NULL)
            printf(" -> ");
        temp= temp->next;
    }
    printf("\n");
    return 0;
}