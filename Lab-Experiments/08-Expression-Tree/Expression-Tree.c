// Build an expression tree from a postfix expression and display traversals
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#define MAX 100
struct Node{char data;struct Node *left,*right;};
struct Node *stack[MAX];int top=-1;
struct Node *newNode(char c){struct Node *n=malloc(sizeof(struct Node));n->data=c;n->left=n->right=NULL;return n;}
void preorder(struct Node *r){if(r){printf("%c ",r->data);preorder(r->left);preorder(r->right);}}
void inorder(struct Node *r){if(r){inorder(r->left);printf("%c ",r->data);inorder(r->right);}}
void postorder(struct Node *r){if(r){postorder(r->left);postorder(r->right);printf("%c ",r->data);}}
int main(){char exp[MAX];struct Node *root;printf("Enter postfix expression (single-character operands): ");scanf("%99s",exp);
    for(int i=0;exp[i];i++){struct Node *n=newNode(exp[i]);if(isalnum((unsigned char)exp[i]))stack[++top]=n;else{n->right=stack[top--];n->left=stack[top--];stack[++top]=n;}}
    root=stack[top];printf("Prefix: ");preorder(root);printf("\nInfix: ");inorder(root);printf("\nPostfix: ");postorder(root);printf("\n");return 0;
}
