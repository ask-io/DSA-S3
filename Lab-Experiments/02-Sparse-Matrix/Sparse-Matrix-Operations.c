// Sparse matrix addition and simple transpose using triplet representation
#include <stdio.h>
#define MAX 100

struct Term { int row, col, value; };

int readSparse(struct Term a[]) {
    int r,c,n;
    printf("Enter rows, columns and non-zero count: ");
    scanf("%d%d%d",&r,&c,&n);
    a[0].row=r; a[0].col=c; a[0].value=n;
    printf("Enter each non-zero term (row column value), using 0-based indices:\n");
    for(int i=1;i<=n;i++) scanf("%d%d%d",&a[i].row,&a[i].col,&a[i].value);
    return n;
}
void display(struct Term a[]) {
    printf("Rows Cols Non-zero: %d %d %d\n",a[0].row,a[0].col,a[0].value);
    for(int i=1;i<=a[0].value;i++)
        printf("%d %d %d\n",a[i].row,a[i].col,a[i].value);
}
void transpose(struct Term a[], struct Term t[]) {
    int k=1;
    t[0].row=a[0].col; t[0].col=a[0].row; t[0].value=a[0].value;
    for(int c=0;c<a[0].col;c++)
        for(int i=1;i<=a[0].value;i++)
            if(a[i].col==c) {
                t[k].row=a[i].col; t[k].col=a[i].row; t[k].value=a[i].value; k++;
            }
}
int main() {
    struct Term a[MAX],b[MAX],t[MAX],s[MAX];
    int ch;
    do {
        printf("\n1.Read matrix A 2.Read matrix B 3.Transpose A 4.Add A+B 5.Display A 6.Exit\nChoice: ");
        scanf("%d",&ch);
        if(ch==1) readSparse(a);
        else if(ch==2) readSparse(b);
        else if(ch==3) { transpose(a,t); display(t); }
        else if(ch==4) {
            if(a[0].row!=b[0].row || a[0].col!=b[0].col) printf("Dimensions must match.\n");
            else {
                int i=1,j=1,k=1;
                s[0].row=a[0].row; s[0].col=a[0].col;
                while(i<=a[0].value && j<=b[0].value) {
                    int posA=a[i].row*a[0].col+a[i].col;
                    int posB=b[j].row*b[0].col+b[j].col;
                    if(posA<posB) s[k++]=a[i++];
                    else if(posB<posA) s[k++]=b[j++];
                    else { int v=a[i].value+b[j].value; if(v!=0){s[k]=a[i];s[k++].value=v;} i++;j++; }
                }
                while(i<=a[0].value) s[k++]=a[i++];
                while(j<=b[0].value) s[k++]=b[j++];
                s[0].value=k-1; display(s);
            }
        } else if(ch==5) display(a);
        else if(ch!=6) printf("Invalid choice\n");
    } while(ch!=6);
    return 0;
}
