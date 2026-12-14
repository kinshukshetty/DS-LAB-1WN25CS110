#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left,*right;
};
struct node* new(int value){
    struct node* temp=(struct node*)malloc(sizeof(struct node));
    temp->data=value;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}
struct node* insertnode(struct node *n,int value){
    if(n==NULL){
        return new(value);
    }
    if(value<n->data){
        n->left=insertnode(n->left,value);
    }
    if(value>n->data){
        n->right=insertnode(n->right,value);
    }
    return n;
}

void postorder(struct node* root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}

void inorder(struct node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

void preorder(struct node* root){
    if(root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main(){
    int choice,ip,n;
    struct node *root=NULL;
    do{
        printf("===menu===\n");
        printf("1. Create\n2. Preorder\n3. Inorder(Display)\n4. Postorder\n5. Exit\n");
        printf("======\n");
        printf("your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1: printf("Enter no. of nodes in the tree:");
                    scanf("%d",&ip);
                    for(int i=0;i<ip;i++){
                        printf("enter node%d value:",i+1);
                        scanf("%d",&n);
                        root=insertnode(root,n);
                    }
                    break;
            case 2: printf("Preorder:");
                    preorder(root);
                    printf("\n");
                    break;
            case 3: printf("Inorder:");
                    inorder(root);
                    printf("\n");
                    break;
            case 4: printf("Postorder:");
                    postorder(root);
                    printf("\n");
                    break;
            case 5: printf("Exiting...");
                    break;
        }
    }while(choice!=5);
    return 0;
}
