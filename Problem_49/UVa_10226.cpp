#include<iostream>
#include<string>
#include<map>
#include<cstdio>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    getline(cin,s);
    for(int i=0;i<n;i++){
        map<string,int> mp;
        int total=0;
        while(getline(cin,s)){
            if(s.empty()){
                if(total>0){
                    break;
                }
                continue;
            }
            mp[s]++;
            total++;
        }
        for(auto it=mp.begin();it!=mp.end();it++){
            double percentage=it->second*100.0/total;
            printf("%s %.4f\n",it->first.c_str(),percentage);
        }
        if(i!=n-1){
            printf("\n");
        }
    }
    return 0;
}
