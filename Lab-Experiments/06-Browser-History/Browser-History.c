// Browser back/forward navigation using a doubly linked list
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Page{char url[100];struct Page *prev,*next;};
struct Page *current=NULL;
void visit(){char url[100];printf("Enter URL: ");scanf("%99s",url);
    struct Page *n=malloc(sizeof(struct Page));if(!n)return;strcpy(n->url,url);n->prev=current;n->next=NULL;
    if(current){struct Page *p=current->next;while(p){struct Page *t=p->next;free(p);p=t;}current->next=n;}
    current=n;printf("Current: %s\n",current->url);
}
void back(){if(!current||!current->prev)printf("No previous page\n");else{current=current->prev;printf("Current: %s\n",current->url);}}
void forward(){if(!current||!current->next)printf("No next page\n");else{current=current->next;printf("Current: %s\n",current->url);}}
int main(){int ch;do{printf("\n1.Visit 2.Back 3.Forward 4.Current 5.Exit\nChoice: ");scanf("%d",&ch);if(ch==1)visit();else if(ch==2)back();else if(ch==3)forward();else if(ch==4){if(current)printf("%s\n",current->url);else printf("No page\n");}else if(ch!=5)printf("Invalid\n");}while(ch!=5);return 0;}
