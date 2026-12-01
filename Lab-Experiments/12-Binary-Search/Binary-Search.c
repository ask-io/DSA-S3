// Menu-driven binary search on a sorted array
#include <stdio.h>
#define MAX 100
int binarySearch(int a[],int n,int key){
    int low=0,high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==key) return mid;
        if(key<a[mid]) high=mid-1;
        else low=mid+1;
    }
    return -1;
}
int main(){
    int a[MAX],n,ch,key,pos;
    printf("Enter number of sorted elements: ");scanf("%d",&n);
    printf("Enter elements in ascending order:\n");
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    do{
        printf("\n1.Search 2.Display 3.Exit\nChoice: ");scanf("%d",&ch);
        if(ch==1){printf("Key: ");scanf("%d",&key);pos=binarySearch(a,n,key);if(pos==-1)printf("Not found\n");else printf("Found at position %d\n",pos+1);}
        else if(ch==2){for(int i=0;i<n;i++)printf("%d ",a[i]);printf("\n");}
        else if(ch!=3)printf("Invalid choice\n");
    }while(ch!=3);
    return 0;
}
