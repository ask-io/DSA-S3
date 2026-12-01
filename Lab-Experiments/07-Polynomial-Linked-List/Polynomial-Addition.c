// Polynomial addition using singly linked lists
#include <stdio.h>
#include <stdlib.h>
struct Term{int coeff,exp;struct Term *next;};
struct Term *readPoly(){struct Term *head=NULL,*tail=NULL;int n;printf("Number of terms: ");scanf("%d",&n);
    for(int i=0;i<n;i++){struct Term *p=malloc(sizeof(struct Term));printf("Coefficient and exponent: ");scanf("%d%d",&p->coeff,&p->exp);p->next=NULL;
        if(!head)head=tail=p;else{tail->next=p;tail=p;}}
    return head;
}
struct Term *add(struct Term *a,struct Term *b){struct Term *head=NULL,*tail=NULL;
    while(a&&b){int c,e;if(a->exp==b->exp){c=a->coeff+b->coeff;e=a->exp;a=a->next;b=b->next;}else if(a->exp>b->exp){c=a->coeff;e=a->exp;a=a->next;}else{c=b->coeff;e=b->exp;b=b->next;}
        if(c){struct Term *p=malloc(sizeof(struct Term));p->coeff=c;p->exp=e;p->next=NULL;if(!head)head=tail=p;else{tail->next=p;tail=p;}}}
    while(a||b){struct Term *src=a?a:b;struct Term *p=malloc(sizeof(struct Term));*p=*src;p->next=NULL;if(!head)head=tail=p;else{tail->next=p;tail=p;}if(a)a=a->next;else b=b->next;}
    return head;
}
void display(struct Term *p){if(!p){printf("0\n");return;}while(p){printf("%dx^%d",p->coeff,p->exp);p=p->next;if(p)printf(" + ");}printf("\n");}
int main(){struct Term *a=NULL,*b=NULL,*s=NULL;int ch;do{printf("\n1.Read A 2.Read B 3.Add 4.Display sum 5.Exit\nChoice: ");scanf("%d",&ch);if(ch==1)a=readPoly();else if(ch==2)b=readPoly();else if(ch==3)s=add(a,b);else if(ch==4)display(s);else if(ch!=5)printf("Invalid\n");}while(ch!=5);return 0;}
