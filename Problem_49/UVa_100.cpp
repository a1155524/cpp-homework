#include<iostream>
using namespace std;
int main(){
    int i,j;
    while(cin>>i>>j){
    int a=i;
    int b=j;
    if(j>i){
        int temp=i;
        i=j;
        j=temp;
    }
    int max=0;
    for(int k=j;k<=i;k++){
        int n=k;
        int count=1;
        while(n!=1){
            if(n%2!=0){
                n=3*n+1;
            }else{
                n=n/2;
            }
            count++;
        }
        if(count>max){
            max=count;
        }
    }
    printf("%d %d %d\n",a,b,max);
}
return 0;
}