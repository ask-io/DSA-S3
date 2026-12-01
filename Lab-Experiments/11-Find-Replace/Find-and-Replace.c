// Find and replace a word in a line of text
#include <stdio.h>
#include <string.h>
int main(){char text[500],find[50],replace[50],result[1000]="";char *p,*start;
    printf("Enter text: ");scanf(" %499[^\n]",text);
    printf("Word to find: ");scanf("%49s",find);
    printf("Replacement: ");scanf("%49s",replace);
    start=text;
    while((p=strstr(start,find))!=NULL){strncat(result,start,p-start);strcat(result,replace);start=p+strlen(find);}
    strcat(result,start);printf("Updated text: %s\n",result);return 0;
}
