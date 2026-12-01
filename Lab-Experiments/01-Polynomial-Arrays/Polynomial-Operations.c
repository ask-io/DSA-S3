// Polynomial addition, multiplication and differentiation using arrays
#include <stdio.h>
#define MAX 20

int main() {
    int a[MAX]={0}, b[MAX]={0}, sum[MAX]={0}, product[2*MAX]={0};
    int da[MAX]={0}, db[MAX]={0}, d1, d2, ch;
    printf("Enter degree of first polynomial: "); scanf("%d",&d1);
    printf("Enter coefficients from constant term upwards:\n");
    for(int i=0;i<=d1;i++) scanf("%d",&a[i]);
    printf("Enter degree of second polynomial: "); scanf("%d",&d2);
    printf("Enter coefficients from constant term upwards:\n");
    for(int i=0;i<=d2;i++) scanf("%d",&b[i]);
    do {
        printf("\n1.Add 2.Multiply 3.Differentiate first 4.Exit\nChoice: ");
        scanf("%d",&ch);
        if(ch==1) {
            int d=d1>d2?d1:d2;
            for(int i=0;i<=d;i++) sum[i]=a[i]+b[i];
            printf("Sum coefficients: ");
            for(int i=d;i>=0;i--) printf("%dx^%d ",sum[i],i);
            printf("\n");
        } else if(ch==2) {
            for(int i=0;i<=d1;i++)
                for(int j=0;j<=d2;j++) product[i+j]+=a[i]*b[j];
            printf("Product: ");
            for(int i=d1+d2;i>=0;i--) printf("%dx^%d ",product[i],i);
            printf("\n");
        } else if(ch==3) {
            if(d1==0) printf("Derivative is 0\n");
            else {
                printf("Derivative: ");
                for(int i=d1;i>=1;i--) printf("%dx^%d ",i*a[i],i-1);
                printf("\n");
            }
        } else if(ch!=4) printf("Invalid choice\n");
    } while(ch!=4);
    return 0;
}
