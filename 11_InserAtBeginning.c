#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
 struct Node* newNode(int val){
    struct Node* temp=(struct Node*)malloc(sizeof(struct Node));
    temp->data=val;
    temp->next=NULL;
    return temp;
 };
    int insertAtBeginning(struct Node** head,int val){
        struct Node* temp=newNode(val);
    if(*head==NULL){
        *head=temp;
    }
    else{
    temp->next=*head;
    *head=temp;
}}
void print(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main(){
    struct Node* head=NULL;
     insertAtBeginning(&head,1);
     insertAtBeginning(&head,2);
     insertAtBeginning(&head,30);
     insertAtBeginning(&head,40);
     print(head);
     
}