// Breadth-first search of a graph using an adjacency matrix and queue
#include <stdio.h>
#define MAX 20
int main(){int n,a[MAX][MAX],visited[MAX]={0},q[MAX],front=0,rear=-1,start;
    printf("Number of vertices: ");scanf("%d",&n);
    printf("Enter adjacency matrix:\n");for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);
    printf("Starting vertex (0 to %d): ",n-1);scanf("%d",&start);
    visited[start]=1;q[++rear]=start;printf("BFS: ");
    while(front<=rear){int v=q[front++];printf("%d ",v);for(int i=0;i<n;i++)if(a[v][i]&&!visited[i]){visited[i]=1;q[++rear]=i;}}
    printf("\n");return 0;
}
