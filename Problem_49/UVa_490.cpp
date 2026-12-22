#include<iostream>
#include<string>
using namespace std;
int main(){
    string arr[101];
    int n=0;
    int max=0;
    while(getline(cin,arr[n])){
        if(arr[n].length()>max){
            max=arr[n].length();
        }
        n++;
    }
    for(int i=0;i<max;i++){
        for(int j=n-1;j>=0;j--){
            if(i<arr[j].length()){
                cout<<arr[j][i];
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
