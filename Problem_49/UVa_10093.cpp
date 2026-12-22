#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    while(cin>>s){
        int max=0,sum=0;
        for(int i=0;i<s.length();i++){
            int num;
            if(s[i]>='0' && s[i]<='9'){
                num=s[i]-'0';
            }
            else if(s[i]>='A' && s[i]<='Z'){
                num=s[i]-'A'+10;
            }
            else{
                num=s[i]-'a'+36;
            }
            if(num>max){
                max=num;
            }
            sum=sum+num;
        }
        int ans=0;
        for(int i=max+1;i<=62;i++){
            if(sum%(i-1)==0){
                ans=i;
                break;
            }
        }
        if(ans==0){
            cout<<"such number is impossible!"<<endl;
        }
        else{
            cout<<ans<<endl;
        }
    }
    return 0;
}
