#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
int main(){
    struct Node *head, *temp;
    head = malloc(sizeof(struct Node));
    head->data = 1;

    head->next = malloc(sizeof(struct Node));
    head->next->data = 2;

    head->next->next = malloc(sizeof(struct Node));
    head->next->next->data = 3;

    head->next->next->next = malloc(sizeof(struct Node));
    head->next->next->next->data = 4;

    head->next->next->next->next = malloc(sizeof(struct Node));
    head->next->next->next->next->data = 5;
    head->next->next->next->next->next = NULL;

    int count = 0;
    temp=head;
    while(temp != NULL){
           count++;
           temp =  temp->next ;
        }
        printf("%d",count);
    
    printf("\n");
    return 0;
}




