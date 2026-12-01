#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct Node{
    int val;
    struct Node *left;
    struct Node *right;
};
struct Node *root =NULL;
struct Node *temp=NULL;
struct Node *insert(struct Node *head,int key){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(head==NULL){
        head=newNode;
        newNode->val=key;
        newNode->left=NULL;
        newNode->right=NULL;
        return head;
    }
    if(head->val==key){
        return head;
    }
    if(key<head->val){
        head->left=insert(head->left,key);
    }else{
        head->right=insert(head->right,key);
    }
    return head;

}
void inorder(struct Node *head){
    if(head==NULL){
        return;
    }
    inorder(head->left);
    printf("%d\t",head->val);
    inorder(head->right);
}
struct Node *findmin(struct Node *current){
    struct Node *temp=current;
    while(temp->right!=NULL){
        temp=temp->right;
    }
    return temp;

}
struct Node *delete(struct Node *head,int key){
    if(head==NULL){
        return head;
    }
    if(key<head->val){
        head->left=delete(head->left,key);
    }else if(key>head->val){
        head->right=delete(head->right,key);
    }else{
        if(head->left==NULL){
            struct Node *temp=head->right;
            free(head);
            return temp->right;
        }
        if(head->right==NULL){
            struct Node *temp=head->left;
            free(head);
            return temp->left;
        }
        struct Node *successor=findmin(head->right);
        head->val=successor->val;
        head->right=delete(head->right,successor->val);
    }
    return head;
}
bool search(struct Node *head,int key){
    bool found=false;
    if(head==NULL){
        return found;
    }
    if(head->val==key){
        found=true;
        return found;
    }
    if(key<head->val){
        found=search(head->left,key);
    }else{
        found=search(head->right,key);
    }
    return found;
}
void main(){
    int choice,value;
    bool found=false;
    do{
        printf("\n...BST Operations...\n");
        printf("\n1.Insert\n2.Delete\n3.Search\n4.Display\n5.Exit\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:printf("Enter the value:");
                    scanf("%d",&value);
                    root=insert(root,value);
                    break;
            case 2:printf("Enter the value:");
                    scanf("%d",&value);
                    root=delete(root,value);
                    break;
            case 3:printf("Enter the value:");
                    scanf("%d",&value);
                    found=search(root,value);
                    if(found)
                        printf("%d found",value);
                    else
                        printf("%d not found",value);
                    break;
    
            case 4:printf("Inorder Traversal of BST:");
                    inorder(root);
                    break;
            case 5:printf("Exiting...!!");
                    break;
            
            default:printf("Invalid choice!!..Re enter");
                    break;
        }

    }while(choice!=5);

}