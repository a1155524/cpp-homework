#include<iostream>
#include<string>
using namespace std;
int main(){
    string s1,s2;
    while(getline(cin,s1) && getline(cin,s2)){
        int a[128]={0};
        int b[128]={0};
        for(int i=0;i<s1.length();i++){
            a[(unsigned char)s1[i]]++;
        }
        for(int i=0;i<s2.length();i++){
            b[(unsigned char)s2[i]]++;
        }
        for(int i=0;i<128;i++){
            int cnt=min(a[i],b[i]);
            for(int j=0;j<cnt;j++){
                printf("%c",i);
            }
        }
        printf("\n");
    }
    return 0;
}
