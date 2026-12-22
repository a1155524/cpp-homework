#include<iostream>
using namespace std;
int main(){
    int t,n;
    long long a[105][105];
    cin>>t;
    for(int k=1;k<=t;k++){
        char c;
        cin>>c>>c>>n;
        int flag=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
                if(a[i][j]<0){
                    flag=0;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(a[i][j]!=a[n-1-i][n-1-j]){
                    flag=0;
                }
            }
        }
        if(flag==1){
            printf("Test #%d: Symmetric.\n",k);
        }else{
            printf("Test #%d: Non-symmetric.\n",k);
        }
    }
    return 0;
}
