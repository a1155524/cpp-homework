#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int arr[3000];
        int check[3000]={0};
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n-1;i++){
            int d=abs(arr[i+1]-arr[i]);
            if(d>=1 && d<n){
                check[d]++;
            }
        }
        int jolly=1;
        for(int i=1;i<n;i++){
            if(check[i]!=1){
                jolly=0;
                break;
            }
        }
        if(jolly==1){
            printf("Jolly\n");
        }else{
            printf("Not jolly\n");
        }
    }
    return 0;
}
