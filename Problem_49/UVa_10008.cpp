#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    cin.ignore();
    int count[26]={0};
    char letter[26];
    string s;
    for(int i=0;i<26;i++){
        letter[i]='A'+i;
    }
    while(n--){
        getline(cin,s);
        for(int i=0;s[i]!='\0';i++){
            if(isalpha(s[i])){
                char c=toupper(s[i]);
                count[c-'A']++;
            }
        }
    }
    for(int i=0;i<25;i++){
        for(int j=0;j<25;j++){
            if(count[j]<count[j+1]){
                int temp=count[j];
                count[j]=count[j+1];
                count[j+1]=temp;
                char t=letter[j];
                letter[j]=letter[j+1];
                letter[j+1]=t;
            }
        }
    }
    for(int i=0;i<26;i++){
        if(count[i]>0){
            printf("%c %d\n",letter[i],count[i]);
        }
    }
    return 0;
}
