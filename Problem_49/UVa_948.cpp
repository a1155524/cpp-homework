#include<iostream>
#include<cstdio>
using namespace std;
int main(){
    int i,j;
    int n,a;
    int f[41]={0,1};
    for(i=2;i<=40;i++){
        f[i]=f[i-1]+f[i-2];
    }
    cin>>n;
    for(i=0;i<n;i++){
        cin>>a;
        int num=a;
        int base[41]={};
        for(j=39;j>=2;j--){
            if(a>=f[j]){
                base[j]=1;
                a=a-f[j];
            }
        }
        printf("%d = ",num);
        int start=39;
        while(base[start]==0){
            start--;
        }
        for(j=start;j>=2;j--){
            printf("%d",base[j]);
        }
        printf(" (fib)\n");
    }
    return 0;
}
