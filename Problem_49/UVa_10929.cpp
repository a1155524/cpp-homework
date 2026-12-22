#include<iostream>
#include<string>
using namespace std;
int main(){
    string n;
    while(cin>>n && n!="0"){
        int sum=0;
        for(int i=0;i<n.length();i++){
            sum=(sum*10+(n[i]-'0'))%11;
        }
        if(sum==0){
            printf("%s is a multiple of 11.\n",n.c_str());
        }else{
            printf("%s is not a multiple of 11.\n",n.c_str());
        }
    }
    return 0;
}
