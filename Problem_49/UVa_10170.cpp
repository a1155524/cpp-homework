#include<iostream>
using namespace std;
int main(){
    long long s,d;
    while(cin>>s>>d){
        while(d>0){
            d=d-s;
            s++;
        }
        printf("%d\n",s-1);
    }
    return 0;
}
