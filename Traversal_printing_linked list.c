#include<stdio.h>
#include<stdlib.h>
    struct node{
        int data;
    struct node * next;
};

int main () {
    struct node * head, * newnode, *temp;
    int n,i,next;
    head = NULL;
    
    printf("Enter no.of node: ");
    scanf("%d",&n);
    for ( i = 0; i < n ; i++)
    {
       newnode = (struct node*)malloc(sizeof(struct node));
       printf("Enter data:");
       scanf("%d",&newnode -> data);
       newnode-> next = next;
    }
    if(head = NULL){
        head = newnode;
    }
     else{
        temp = head ;
        while (temp --> next != NULL)
        {
           temp = temp --> next;
     }
     temp-> next = newnode;
     }
    printf("Linked list element are :\n");
    temp = head;
    while(temp!=NULL){
        printf("%d", temp-> data);
        temp = temp --> next;

    }
    return 0;
}