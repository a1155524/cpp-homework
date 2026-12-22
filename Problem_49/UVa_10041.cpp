#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
int main(){
    int t;
    if(!(cin>>t))return 0;
    while(t--){
        int r;
        cin>>r;
        int *s=new int[r];
        for(int i=0;i<r;i++){
            cin>>*(s+i);
        }
        sort(s,s+r);
        int vito=*(s+r/2);
        int totald=0;
        for(int i=0;i<r;i++){
            totald+=abs(*(s+i)-vito);
        }
        printf("%d\n",totald);
    }
    return 0;
}
