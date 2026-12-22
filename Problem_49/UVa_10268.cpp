#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
    int x;
    string line;
    while(cin>>x){
        getline(cin,line);
        getline(cin,line);
        stringstream ss(line);
        int a[1000];
        int n=0;
        while(ss>>a[n]){
            n++;
        }
        int ans=0;
        for(int i=0;i<n-1;i++){
            ans=ans*x+a[i]*(n-1-i);
        }
        printf("%d\n",ans);
    }
    return 0;
}
