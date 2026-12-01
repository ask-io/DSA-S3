// Simple free-list memory allocator simulation using a linked list of blocks
#include <stdio.h>
#include <stdlib.h>
struct Block{int start,size,free;struct Block *next;};
struct Block *head=NULL;
void initialize(int total){head=malloc(sizeof(struct Block));head->start=0;head->size=total;head->free=1;head->next=NULL;}
void display(){struct Block *p=head;printf("\nStart\tSize\tStatus\n");while(p){printf("%d\t%d\t%s\n",p->start,p->size,p->free?"Free":"Used");p=p->next;}}
void allocate(){int size;printf("Requested size: ");scanf("%d",&size);struct Block *p=head;
    while(p && (!p->free||p->size<size))p=p->next;
    if(!p){printf("No suitable free block.\n");return;}
    if(p->size>size){struct Block *n=malloc(sizeof(struct Block));n->start=p->start+size;n->size=p->size-size;n->free=1;n->next=p->next;p->next=n;p->size=size;}
    p->free=0;printf("Allocated at address %d.\n",p->start);
}
void release(){int address;printf("Enter starting address to free: ");scanf("%d",&address);struct Block *p=head;
    while(p&&p->start!=address)p=p->next;
    if(!p||p->free){printf("Allocated block not found.\n");return;}p->free=1;
    if(p->next&&p->next->free){struct Block *n=p->next;p->size+=n->size;p->next=n->next;free(n);}
    struct Block *prev=NULL,*q=head;while(q&&q!=p){prev=q;q=q->next;}
    if(prev&&prev->free){prev->size+=p->size;prev->next=p->next;free(p);}
    printf("Block released and adjacent free space merged.\n");
}
int main(){int total,ch;printf("Enter total memory size: ");scanf("%d",&total);if(total<=0)return 0;initialize(total);
    do{printf("\n1.Allocate 2.Free 3.Display blocks 4.Exit\nChoice: ");scanf("%d",&ch);if(ch==1)allocate();else if(ch==2)release();else if(ch==3)display();else if(ch!=4)printf("Invalid\n");}while(ch!=4);return 0;}
