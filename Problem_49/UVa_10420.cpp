#include <iostream>
#include <map>
#include <string>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<string,int>arr;
    string country, s;
    for(int i=0;i<n;i++){
        cin>>country;
        getline(cin,s);
        arr[country]++;
    }
    for(auto i:arr){
        cout<<i.first<<" "<<i.second<<endl;
    }
}
