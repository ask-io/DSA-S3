// Menu-driven sorting: bubble, insertion, quick and merge sort
#include <stdio.h>
#define MAX 100
void display(int a[],int n){for(int i=0;i<n;i++)printf("%d ",a[i]);printf("\n");}
void bubble(int a[],int n){for(int i=0;i<n-1;i++)for(int j=0;j<n-i-1;j++)if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;}}
void insertion(int a[],int n){for(int i=1;i<n;i++){int key=a[i],j=i-1;while(j>=0&&a[j]>key){a[j+1]=a[j];j--;}a[j+1]=key;}}
void quick(int a[],int low,int high){
    if(low<high){int pivot=a[high],i=low-1;
        for(int j=low;j<high;j++)if(a[j]<=pivot){i++;int t=a[i];a[i]=a[j];a[j]=t;}
        int t=a[i+1];a[i+1]=a[high];a[high]=t;int p=i+1;
        quick(a,low,p-1);quick(a,p+1,high);
    }
}
void merge(int a[],int l,int m,int r){
    int temp[MAX],i=l,j=m+1,k=0;
    while(i<=m&&j<=r)temp[k++]=(a[i]<=a[j])?a[i++]:a[j++];
    while(i<=m)temp[k++]=a[i++];while(j<=r)temp[k++]=a[j++];
    for(i=0;i<k;i++)a[l+i]=temp[i];
}
void mergeSort(int a[],int l,int r){if(l<r){int m=(l+r)/2;mergeSort(a,l,m);mergeSort(a,m+1,r);merge(a,l,m,r);}}
int main(){
    int a[MAX],n,ch;
    printf("Enter n: ");scanf("%d",&n);
    printf("Enter elements: ");for(int i=0;i<n;i++)scanf("%d",&a[i]);
    do{
        printf("\n1.Bubble 2.Insertion 3.Quick 4.Merge 5.Display 6.Exit\nChoice: ");scanf("%d",&ch);
        if(ch==1)bubble(a,n);else if(ch==2)insertion(a,n);else if(ch==3)quick(a,0,n-1);else if(ch==4)mergeSort(a,0,n-1);else if(ch==5)display(a,n);else if(ch!=6)printf("Invalid choice\n");
        if(ch>=1&&ch<=4)display(a,n);
    }while(ch!=6);
    return 0;
}
