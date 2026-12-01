// Select at most k non-overlapping events to maximise total points
#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Event{int start,end,points;};
int cmp(const void *a,const void *b){const struct Event *x=a,*y=b;return x->end-y->end;}
int main(){struct Event e[MAX];int n,k,dp[MAX][MAX]={0};
    printf("Enter number of events and maximum events k: ");scanf("%d%d",&n,&k);
    if(n<1||n>MAX||k<0||k>n)return 0;
    printf("Enter start time, end time and points for each event:\n");
    for(int i=0;i<n;i++)scanf("%d%d%d",&e[i].start,&e[i].end,&e[i].points);
    qsort(e,n,sizeof(struct Event),cmp);
    for(int i=1;i<=n;i++)for(int j=1;j<=k;j++){
        int prev=0;for(int p=i-2;p>=0;p--)if(e[p].end<=e[i-1].start){prev=p+1;break;}
        int take=e[i-1].points+dp[prev][j-1];
        int skip=dp[i-1][j];
        dp[i][j]=take>skip?take:skip;
    }
    printf("Maximum points: %d\n",dp[n][k]);return 0;
}
