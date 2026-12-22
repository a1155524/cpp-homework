#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int t=1;t<=T;t++){
        int cost[36];
        for(int i=0;i<36;i++){
            cin>>cost[i];
        }
        int Q;
        cin>>Q;
        printf("Case %d:\n",t);
        while(Q--){
            long long num;
            cin>>num;
            int price[37]={0};
            int minCost=999999999;
            for(int i=2;i<=36;i++){
                long long n=num;
                int sum=0;
                do{
                    int r=n%i;
                    sum+=cost[r];
                    n=n/i;
                }while(n>0);
                price[i]=sum;
                if(sum<minCost){
                    minCost=sum;
                }
            }
            printf("Cheapest base(s) for number %lld:",num);
            for(int i=2;i<=36;i++){
                if(price[i]==minCost){
                    printf(" %d",i);
                }
            }
            printf("\n");
        }
        if(t<T){
            printf("\n");
        }
    }
    return 0;
}
