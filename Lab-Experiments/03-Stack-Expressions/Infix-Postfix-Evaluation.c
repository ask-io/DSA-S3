// Menu-driven infix to postfix conversion and postfix evaluation (single digit operands)
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 100
char st[MAX]; int top=-1;
void push(char x){st[++top]=x;}
char pop(){return st[top--];}
int prec(char x){if(x=='^')return 3;if(x=='*'||x=='/'||x=='%')return 2;if(x=='+'||x=='-')return 1;return 0;}
void convert(char in[],char out[]){
    top=-1;int k=0;
    for(int i=0;in[i];i++){
        char c=in[i];if(c==' ')continue;
        if(isalnum((unsigned char)c))out[k++]=c;
        else if(c=='(')push(c);
        else if(c==')'){while(top!=-1&&st[top]!='(')out[k++]=pop();if(top!=-1)pop();}
        else{while(top!=-1&&st[top]!='('&&prec(st[top])>=prec(c))out[k++]=pop();push(c);}
    }
    while(top!=-1)out[k++]=pop();out[k]='\0';
}
int evaluate(char exp[]){
    int s[MAX],t=-1;
    for(int i=0;exp[i];i++){
        char c=exp[i];if(c==' ')continue;
        if(isdigit((unsigned char)c))s[++t]=c-'0';
        else{int b=s[t--],a=s[t--],v=0;
            if(c=='+')v=a+b;else if(c=='-')v=a-b;else if(c=='*')v=a*b;else if(c=='/')v=a/b;else if(c=='%')v=a%b;
            s[++t]=v;
        }
    }
    return s[t];
}
int main(){
    int ch;char in[MAX],out[MAX];
    do{
        printf("\n1.Infix to postfix 2.Evaluate postfix 3.Exit\nChoice: ");scanf("%d",&ch);
        if(ch==1){printf("Infix (single-character operands): ");scanf("%99s",in);convert(in,out);printf("Postfix: %s\n",out);}
        else if(ch==2){printf("Postfix (single-digit operands): ");scanf("%99s",in);printf("Result: %d\n",evaluate(in));}
        else if(ch!=3)printf("Invalid choice\n");
    }while(ch!=3);
    return 0;
}
