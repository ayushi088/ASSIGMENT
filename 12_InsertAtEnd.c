#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
struct Node* newNode(int val){
struct Node* temp=(struct Node*)malloc(sizeof(struct Node));
temp->data=val;
temp->next=NULL;
return temp;
}
void   InserAtEnd(struct Node** head,int val){
    struct Node* temp=newNode(val);
    struct Node* itr=*head;
    if(*head==NULL){
        *head=temp;
        return;
    }
    while(itr->next!=NULL){
        itr=itr->next;
    }
   itr->next=temp;
} 
void print(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp=temp->next;
        
    }
    printf("NULL\n");
}
int main(){
    struct Node* head=NULL;
    InserAtEnd(&head,10);
    InserAtEnd(&head,20);
    InserAtEnd(&head,30);
    InserAtEnd(&head,40);
    InserAtEnd(&head,50);
    print(head);
}