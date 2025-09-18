#include<stdio.h>
int main(){
    long long int num,dig,max=-1;
    scanf("%lld",&num);
    
    while(num>0){
        dig=num%10;
        if(dig>max)
           max=dig;
        num/=10;
    }
    
    printf("%lld",max+1);
    return 0;
}
