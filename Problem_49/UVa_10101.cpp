#include<iostream>
#include<cstdio>
using namespace std;
void solve(long long n){
    if(n>=10000000){
        solve(n/10000000);
        printf(" kuti");
        n=n%10000000;
    }
    if(n>=100000){
        printf(" %lld lakh",n/100000);
        n=n%100000;
    }
    if(n>=1000){
        printf(" %lld hajar",n/1000);
        n=n%1000;
    }
    if(n>=100){
        printf(" %lld shata",n/100);
        n=n%100;
    }
    if(n>0){
        printf(" %lld",n);
    }
}
int main(){
    long long n;
    int count=0;
    while(cin>>n){
        printf("%4d.",++count);
        if(n==0){
            printf(" 0");
        }else{
            solve(n);
        }
        printf("\n");
    }
    return 0;
}
