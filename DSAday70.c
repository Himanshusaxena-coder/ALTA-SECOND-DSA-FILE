#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;};
int main(){
    struct Node *head, *temp, *newNode;
    head = malloc(sizeof(struct Node));
    head->data=1;
    temp = head;

    temp->next = malloc(sizeof(struct Node));
    temp = temp->next;
    temp->data =2;

    temp->next = malloc(sizeof(struct Node));
    temp =temp->next;
    temp->data  = 4;
    temp->next = NULL;
    newNode = malloc(sizeof(struct Node));
    newNode->data =3;
    temp = head;
    temp= temp->next;
 
    newNode->next = temp->next;
    temp->next = newNode;
    temp =head;
    while (temp != NULL){
        printf("%d",temp->data);
        if (temp->next !=NULL)
            printf(" -> ");
        temp = temp->next;
    }
    printf("\n");
    return 0;
}
