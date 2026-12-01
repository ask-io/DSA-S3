// Menu-driven circular queue using array
#include <stdio.h>
#define SIZE 5
int q[SIZE],front=-1,rear=-1;
void enqueue(){int x;if((rear+1)%SIZE==front){printf("Queue full\n");return;}printf("Value: ");scanf("%d",&x);if(front==-1)front=0;rear=(rear+1)%SIZE;q[rear]=x;}
void dequeue(){if(front==-1){printf("Queue empty\n");return;}printf("Deleted: %d\n",q[front]);if(front==rear)front=rear=-1;else front=(front+1)%SIZE;}
void display(){if(front==-1){printf("Empty\n");return;}int i=front;while(1){printf("%d ",q[i]);if(i==rear)break;i=(i+1)%SIZE;}printf("\n");}
int main(){int ch;do{printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: ");scanf("%d",&ch);if(ch==1)enqueue();else if(ch==2)dequeue();else if(ch==3)display();else if(ch!=4)printf("Invalid\n");}while(ch!=4);return 0;}
