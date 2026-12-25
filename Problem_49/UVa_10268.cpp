#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<cstdio>
using namespace std;
int main(){
    int x;
    string line;
    while(cin>>x){
        getline(cin,line);
        getline(cin,line);
        stringstream ss(line);
        vector<long long> a;
        long long num;
        while(ss>>num){
            a.push_back(num);
        }
        long long ans=0;
        int n=a.size();
        for(int i=0;i<n-1;i++){
            ans=ans*x+a[i]*(n-1-i);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
