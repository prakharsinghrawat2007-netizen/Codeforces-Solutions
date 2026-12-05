#include <stdio.h>
int main(){
    int n,p,v,t,k=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d %d %d",&p,&v,&t);
        if((p==1&&v==1)||(p==1&&t==1)||(v==1&&t==1)){
            ++k;
        }
    }printf("%d",k);
    return 0;

}