#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int i,j,sum;
    while(cin>>i>>j && (i!=0 || j!=0)){
        int count=0;
        for(int k=i;k<=j;k++){
            if(sqrt(k)==(int)sqrt(k)){
                count++;
            }
        }
        printf("%d\n",count);
    }
    return 0;
}
