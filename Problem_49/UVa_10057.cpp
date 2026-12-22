#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        int low=arr[(n-1)/2];
        int high=arr[n/2];
        int count=0;
        for(int i=0;i<n;i++){
            if(arr[i]>=low && arr[i]<=high){
                count++;
            }
        }
        cout<<low<<" "<<count<<" "<<(long long)high-low+1<<endl;
    }
    return 0;
}
