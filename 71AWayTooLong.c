#include <stdio.h>
#include <string.h>
int main(){
  int n,k=0;
  char ch[105];
  scanf("%d",&n);
  for(int i=1;i<=n;i++){
    scanf("%s",ch);
    int len=strlen(ch);
    k=0;
    if(len>10){
        for(int j=1;j<len-1;j++){
            ++k;
        }printf("%c",ch[0]);
        printf("%d",k);
        printf("%c\n",ch[len-1]);
    }
    else{
        printf("%s\n",ch);
    }
  }
}