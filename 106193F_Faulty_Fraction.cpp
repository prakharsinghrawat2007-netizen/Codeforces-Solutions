#include <stdio.h>
int main(){
    int n,d,i=0,k=0;
    scanf("%d",&n);
    if(n%4==0 ||n%7==0 &&n!=7 &&n!=4)
    printf("YES");
    else{
    while(n!=0){
        d=n%10;
        if(d==4 ||d==7){
            ++k;
        }
         ++i;
        n=n/10;
    }
    if(i==k)
    printf("YES");
    else
    printf("NO");}
    return 0;
}