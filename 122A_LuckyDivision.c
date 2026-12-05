#include <stdio.h>
int main(){
    int n,k=0;
    scanf("%d",&n);
    int ch[]={4,7,47,74,447,474,477,744,747,774,777,444,44,77};
    for(int j=0;j<14;j++){
    
    if(n%ch[j]==0){
    printf("YES");
    ++k;
break;}
}if(k==0)
    printf("NO");
 return 0;
}