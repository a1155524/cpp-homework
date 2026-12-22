#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    string key="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    while(getline(cin,s)){
        for(int i=0;i<s.length();i++){
            if(s[i]==' '){
                printf(" ");
            }else{
                for(int j=0;j<key.length();j++){
                    if(s[i]==key[j]){
                        printf("%c",key[j-2]);
                        break;
                    }
                }
            }
        }
        printf("\n");
    }
    return 0;
}
