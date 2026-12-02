#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node* next;
    struct node* prev;
};
struct node* create(){
        struct node *hd=NULL;
        struct node* tail=NULL;
        int n,m;
        printf("Enter No. of nodes:");
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            struct node *new=(struct node*)malloc(sizeof(struct node));
            printf("Enter Data in Node%d: ",i+1);
            scanf("%d",&m);
            new->data=m;
            new->next=NULL;
            if(hd==NULL){
                new->prev=NULL;
                hd=new;
                tail=new;
                continue;
            }

            tail->next=new;
            new->prev=tail;
            tail=new;
        }
            return hd;

}

void insertLeft(struct node **head,int val,int pos){
    if(*head==NULL){
        printf("List is Empty!\n");
        return;
    }
    if(pos<1){
        printf("Invalid Position!\n");
        return;
    }
    struct node* temp;
    temp=*head;
    struct node* new;
    new=(struct node*)malloc(sizeof(struct node));
    if(pos==1){
        new->data=val;
        temp->prev=new;
        new->next=temp;
        *head=new;
        return;
    }
    for(int i=1;i<pos && temp!=NULL;i++){
        temp=temp->next;
    }
    if(temp==NULL){
        printf("Invalid Position!\n");
        return;
    }
    new->data=val;
    printf("Added %d!\n",val);
    new->next=temp;
    new->prev=temp->prev;
    temp->prev->next=new;
    temp->prev=new;
}

void deletepos(struct node **head,int val){
    if(*head==NULL){
        printf("List is Empty!\n");
        return;
    }
    struct node* temp;
    temp=*head;
    while(temp->data!=val && temp!=NULL){
        temp=temp->next;
    }
     if(temp==NULL){
        printf("Number Not Found!\n");
        return;
    }
    temp->prev->next=temp->next;
    if(temp->next!=NULL){
        temp->next->prev=temp->prev;
    }
    printf("Deleted %d!\n",temp->data);
    free(temp);
}

void display(struct node **head){
    if(*head==NULL){
        printf("List is Empty!\n");
        return;
    }
    printf("HEAD->");
    struct node* temp;
    temp=*head;
    while(temp!=NULL){
        printf("%d<->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main (){
    int menu=1;
    int choice;
    int x,y;
    struct node* head=NULL;
    do{
      printf("----------------\n");
      printf("1-create\n2-insert left\n3-delete by value\n4-display\n5-exit\n");
      printf("----------------\n");
      printf("Enter your choice:");
      scanf("%d",&choice);
      printf("\n");
      switch(choice){
        case 1: printf("Creating List!\n");
                head=create();
                break;
        case 2: printf("Enter Value To insert: ");
                scanf("%d",&x);
                printf("Enter Position: ");
                scanf("%d",&y);
                insertLeft(&head,x,y);
                break;
        case 3: printf("Enter Value to delete:");
                scanf("%d",&x);
                deletepos(&head,x);
                break;
        case 4: display(&head);
                break;
        case 5: printf("Exiting...");
                menu=0;
                break;
      }
    }while(menu!=0);
}
