#include <stdio.h>
int main(){
    long long n,m,a,total=0,t1=0,t2=0;
    scanf("%lld %lld %lld",&n,&m,&a);
    long long sum1=0,sum2=0;
    t1=(n+a-1)/a;
    t2=(m+a-1)/a;
    total=t1*t2;
    printf("%lld",total);
    return 0;
}