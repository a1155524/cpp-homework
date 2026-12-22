#include<iostream>
using namespace std;
long long step(int x,int y){
    return(long long)(x+y)*(x+y+1)/2+x;
}
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        long long ans=step(x2,y2)-step(x1,y1);
        printf("Case %d: %lld\n",i,ans);
    }
    return 0;
}
