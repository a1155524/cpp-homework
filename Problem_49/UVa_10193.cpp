#include<iostream>
#include<string>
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
    cin>>n;
    string a,b;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        int x=0,y=0;
        for(int j=0;j<a.length();j++){
            x=x*2+(a[j]-'0');
        }
        for(int j=0;j<b.length();j++){
            y=y*2+(b[j]-'0');
        }
        if(gcd(x,y)>1){
            printf("Pair #%d: All you need is love!\n",i);
        }else{
            printf("Pair #%d: Love is not all you need!\n",i);
        }
    }
}
