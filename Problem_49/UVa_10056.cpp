#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,i;
        double p;
        cin>>n>>p>>i;
        double ans;
        if(p==0){
            ans=0;
        }else{
            ans=p*pow(1-p,i-1)/(1-pow(1-p,n));
        }
        printf("%.4f\n",ans);
    }
    return 0;
}
