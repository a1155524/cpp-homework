#include<iostream>
using namespace std;
int main(){
    int count;
    cin>>count;
    while(count--){
        int n;
        cin>>n;
        int b1=0;
        int b2=0;
        int x=n;
        while(x>0){
            if(x%2==1){
                b1++;
            }
            x=x/2;
        }
        x=n;
        while(x>0){
            int digit=x%10;
            while(digit>0){
                if(digit%2==1){
                    b2++;
                }
                digit=digit/2;
            }
            x=x/10;
        }
        printf("%d %d\n",b1,b2);
    }
    return 0;
}
