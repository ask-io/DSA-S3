// Menu-driven Binary Search Tree: insert, search, delete and traversals
#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left,*right; };

struct Node *newNode(int x) {
    struct Node *n=malloc(sizeof(struct Node));
    if(n==NULL) exit(1);
    n->data=x; n->left=n->right=NULL; return n;
}
struct Node *insert(struct Node *root,int x) {
    if(root==NULL) return newNode(x);
    if(x<root->data) root->left=insert(root->left,x);
    else if(x>root->data) root->right=insert(root->right,x);
    return root;
}
struct Node *search(struct Node *root,int x) {
    if(root==NULL || root->data==x) return root;
    if(x<root->data) return search(root->left,x);
    return search(root->right,x);
}
struct Node *minNode(struct Node *root) {
    while(root && root->left) root=root->left;
    return root;
}
struct Node *deleteNode(struct Node *root,int x) {
    if(root==NULL) return NULL;
    if(x<root->data) root->left=deleteNode(root->left,x);
    else if(x>root->data) root->right=deleteNode(root->right,x);
    else {
        if(root->left==NULL) { struct Node *t=root->right; free(root); return t; }
        if(root->right==NULL) { struct Node *t=root->left; free(root); return t; }
        struct Node *t=minNode(root->right);
        root->data=t->data;
        root->right=deleteNode(root->right,t->data);
    }
    return root;
}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
void preorder(struct Node *r){if(r){printf("%d ",r->data);preorder(r->left);preorder(r->right);}}
void postorder(struct Node *r){if(r){postorder(r->left);postorder(r->right);printf("%d ",r->data);}}
int main(){
    struct Node *root=NULL; int ch,x;
    do{
        printf("\n1.Insert 2.Search 3.Delete 4.Inorder 5.Preorder 6.Postorder 7.Exit\nChoice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Value: ");scanf("%d",&x);root=insert(root,x);break;
            case 2: printf("Search value: ");scanf("%d",&x);printf(search(root,x)?"Found\n":"Not found\n");break;
            case 3: printf("Delete value: ");scanf("%d",&x);root=deleteNode(root,x);break;
            case 4: inorder(root);printf("\n");break;
            case 5: preorder(root);printf("\n");break;
            case 6: postorder(root);printf("\n");break;
            case 7: break;
            default: printf("Invalid choice\n");
        }
    }while(ch!=7);
    return 0;
}
