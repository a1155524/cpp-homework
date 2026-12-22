#include<iostream>
using namespace std;
int main(){
    long long n,m;
    while(cin>>n>>m){
        long long a[100];
        int i=0;
        bool check=true;
        if(m<=1 || n<1){
            check=false;
        }
        while(check && n>1){
            if(n%m!=0){
                check=false;
                break;
            }
            a[i]=n;
            i++;
            n=n/m;
        }
        if(n==1 && check){
            a[i]=1;
            for(int j=0;j<=i;j++){
                cout<<a[j];
                if(j<i){
                    cout<<" ";
                }
            }
            cout<<endl;
        }
        else{
            cout<<"Boring!"<<endl;
        }
    }
    return 0;
}
