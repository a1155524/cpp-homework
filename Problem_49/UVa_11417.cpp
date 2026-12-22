#include<iostream>
using namespace std;
int gcd(int a,int b){
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
}
int main(){
    int n;
    while(cin>>n && n!=0){
        int sum=0;
        for(int i=1;i<n;i++){
            for(int j=i+1;j<=n;j++){
                sum=sum+gcd(i,j);
            }
        }
        printf("%d\n",sum);
    }
    return 0;
}
