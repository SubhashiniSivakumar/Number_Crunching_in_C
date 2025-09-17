#include<stdio.h>
int main(){
    long long int num,rev,dig=0,n;
    scanf("%lld",&num);
    
    while(1){
    n=num;
    rev=0;
    while(n>0){
        dig=n%10;
        rev=rev*10+dig;
        n=n/10;
    }
    if(num==rev){
        printf("%lld\n",num);
        break;
    }
    num=num+rev;
    }
    return 0;
}
