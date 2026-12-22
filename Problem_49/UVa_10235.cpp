#include<iostream>
#include<string>
#include<cstdio>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int count=0;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                count++;
            }
        }
        if(n<=1 || count>0){
            printf("%d is not prime.\n",n);
        }else{
            int reverse=0;
            int temp=n;
            while(temp>0){
                reverse=reverse*10+temp%10;
                temp=temp/10;
            }
            int reversecount=0;
            for(int i=2;i<reverse;i++){
                if(reverse%i==0){
                    reversecount++;
                }
            }
            if(reversecount==0 && reverse!=n){
                printf("%d is emirp.\n",n);
            }else{
                printf("%d is prime.\n",n);
            }
        }
    }
    return 0;
}
