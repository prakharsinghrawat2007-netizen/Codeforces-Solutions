#include <stdio.h>
#include <string.h>
int main(){
    int x=0;
    char ch[10];
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
    scanf("%s",ch);
    if(strcmp(ch,"++X")==0 || strcmp(ch,"X++")==0){
        ++x;
    }
    else if(strcmp(ch,"--X")==0 ||strcmp(ch,"X--")==0)
    --x;
    }
    printf("%d",x);
}