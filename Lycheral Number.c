#include<stdio.h>
int main(){
    long long int num,last,temp,rev;
    scanf("%lld %lld",&num,&last);
    
    for(int i=0;i<last;i++){
        
        temp=num;
        rev=0;
        while(temp>0){
           rev=rev*10+(temp%10);
           temp=temp/10;
        }
        
    num=num+rev;
    
    temp=num;
    rev=0;
    while(temp>0){
        rev=rev*10+(temp%10);
        temp=temp/10;
        }
    
    if(num==rev){
        printf("No");
        return 0;
        }
    }
    printf("Yes");
    return 0;
    
}
