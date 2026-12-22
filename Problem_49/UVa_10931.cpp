#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    int n;
    while(cin>>n && n!=0){
        string s="";
        int count=0;
        while(n>0){
            if(n%2==1){
                count++;
            }
            s=s+char(n%2+'0');
            n=n/2;
        }
        reverse(s.begin(),s.end());
        printf("The parity of %s is %d (mod 2).\n",s.c_str(),count);
    }
    return 0;
}
