#include <stdio.h>
#include <time.h>
int main(){
    int d,sumTime,minTime,maxTime,sum=0;
    scanf("%d %d",&d,&sumTime);
    for(int i=1;i<=d;i++){
        scanf("%d %d",&minTime,maxTime);
        for(int j=minTime;j<=maxTime;j++){
            sum=sum+j;
            if(sum==sumTime){
            printf("%d %d",i,j);
            break;}
        }
    }return 0;
}