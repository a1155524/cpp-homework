#include<iostream>
#include<string>
using namespace std;
int digitsum(int n){
    if(n==0){
        return 0;
    }
    return n%10+digitsum(n/10);
}
int degree(int n){
    if(n==9){
        return 1;
    }
    return 1+degree(digitsum(n));
}
int main(){
    string s;
    while(cin>>s && s!="0"){
        int sum=0;
        for(int i=0;i<s.length();i++){
            sum=sum+(s[i]-'0');
        }
        if(sum%9==0){
            printf("%s is a multiple of 9 and has 9-degree %d.\n",s.c_str(),degree(sum));
        }else{
            printf("%s is not a multiple of 9.\n",s.c_str());
        }
    }
    return 0;
}
