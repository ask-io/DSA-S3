// Menu-driven linear queue using array
#include <stdio.h>
#define SIZE 5
int q[SIZE],front=-1,rear=-1;
void enqueue(){int x;if(rear==SIZE-1){printf("Queue full\n");return;}printf("Value: ");scanf("%d",&x);if(front==-1)front=0;q[++rear]=x;}
void dequeue(){if(front==-1||front>rear){printf("Queue empty\n");return;}printf("Deleted: %d\n",q[front++]);if(front>rear)front=rear=-1;}
void display(){if(front==-1){printf("Empty\n");return;}for(int i=front;i<=rear;i++)printf("%d ",q[i]);printf("\n");}
int main(){int ch;do{printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: ");scanf("%d",&ch);if(ch==1)enqueue();else if(ch==2)dequeue();else if(ch==3)display();else if(ch!=4)printf("Invalid\n");}while(ch!=4);return 0;}
