#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=1;
    while(count<=n){
        int a,b;
        cin>>a>>b;
        int sum=0;
        for(int i=a;i<=b;i++){
                if(i%2!=0){
                    sum=sum+i;
            }
        }   
        printf("Case %d: %d\n",count,sum);
        count++;
    }
    return 0;
}
