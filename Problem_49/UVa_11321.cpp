#include<iostream>
#include<algorithm>
#include<cstdlib>
using namespace std;
int m;
bool cmp(int a,int b){
    if(a%m!=b%m){
        return a%m<b%m;
    }
    if(abs(a)%2!=abs(b)%2){
        return abs(a)%2==1;
    }
    if(abs(a)%2==1){
        return a>b;
    }
    return a<b;
}
int main(){
    int n;
    int a[10000];
    while(cin>>n>>m){
        if(n==0 && m==0){
            printf("0 0\n");
            break;
        }
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n,cmp);
        printf("%d %d\n",n,m);
        for(int i=0;i<n;i++){
            printf("%d\n",a[i]);
        }
    }
    return 0;
}
