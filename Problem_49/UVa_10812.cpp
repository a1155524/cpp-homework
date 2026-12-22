#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=1;
    while(count<=n){
        int s,d;
        cin>>s>>d;
        int a,b;
        a=(s+d)/2;
        b=(s-d)/2;
        if(s>=d && (s+d)%2==0){
            printf("%d %d\n",a,b);
        }else{
            printf("impossible\n");
        }
        count++;
    }
    return 0;
}
