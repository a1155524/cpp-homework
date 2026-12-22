#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    for(int i=1;i<=N;i++){
        int a;
        cin>>a;
        int arr[a];
        for(int j=0;j<a;j++){
            cin>>arr[j];
        }
        int count=0;
        for(int k=0;k<a;k++){
            for(int l=0;l<a-k-1;l++){
                if(arr[l]>arr[l+1]){
                    swap(arr[l],arr[l+1]);
                    count++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n",count);
    }
}
