#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    bool first=true;
    while(getline(cin,s)){
        int arr[128]={0};
        for(int i=0;i<s.length();i++){
            unsigned char ch=s[i];
            arr[ch]++;
        }
        if(!first){
            cout<<endl;
        }
        first=false;
        for(int i=1;i<=s.length();i++){
            for(int j=127;j>=0;j--){
                if(arr[j]==i){
                    printf("%d %d\n",i,j);
                }
            }
        }
    }
    return 0;
}
