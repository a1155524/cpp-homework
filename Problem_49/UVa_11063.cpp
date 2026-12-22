#include<iostream>
#include<set>
using namespace std;
int main(){
    int n;
    int Case=1;
    while(cin>>n){
        int a[100];
        set<int> s;
        bool flag=true;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]<1){
                flag=false;
            }
            if(i>0 && a[i]<=a[i-1]){
                flag=false;
            }
        }
        if(flag){
            for(int i=0;i<n;i++){
                for(int j=i;j<n;j++){
                    int sum=a[i]+a[j];
                    if(s.count(sum)){
                        flag=false;
                        break;
                    }

                    s.insert(sum);
                }
                if(!flag){
                    break;
                }
            }
        }
        if(flag){
            printf("Case #%d: It is a B2-Sequence.\n\n",Case);
        }
        else{
            printf("Case #%d: It is not a B2-Sequence.\n\n",Case);
        }
        Case++;
    }
    return 0;
}
