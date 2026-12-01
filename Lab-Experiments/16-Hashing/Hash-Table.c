// Menu-driven hash table with 10 slots and linear probing
#include <stdio.h>
#define SIZE 10
int table[SIZE];
void init(){for(int i=0;i<SIZE;i++)table[i]=-1;}
void insert(int key){
    int index=key%SIZE;
    for(int i=0;i<SIZE;i++){
        int pos=(index+i)%SIZE;
        if(table[pos]==-1){table[pos]=key;printf("Inserted at index %d\n",pos);return;}
    }
    printf("Hash table is full.\n");
}
void search(int key){
    int index=key%SIZE;
    for(int i=0;i<SIZE;i++){
        int pos=(index+i)%SIZE;
        if(table[pos]==-1)break;
        if(table[pos]==key){printf("Found at index %d\n",pos);return;}
    }
    printf("Key not found.\n");
}
void display(){for(int i=0;i<SIZE;i++)printf("%d : %d\n",i,table[i]);}
int main(){
    int ch,key;init();
    do{
        printf("\n1.Insert 2.Search 3.Display 4.Exit\nChoice: ");scanf("%d",&ch);
        if(ch==1){printf("Key: ");scanf("%d",&key);insert(key);}
        else if(ch==2){printf("Key: ");scanf("%d",&key);search(key);}
        else if(ch==3)display();else if(ch!=4)printf("Invalid choice\n");
    }while(ch!=4);
    return 0;
}
