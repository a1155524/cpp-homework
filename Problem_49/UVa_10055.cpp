#include<iostream>
#include<cmath>
using namespace std;
int main(){
    long long i,j;
    while(cin>>i>>j){
        long long sum=abs(i-j);
        printf("%lld\n",sum);
    }
    return 0;
}
