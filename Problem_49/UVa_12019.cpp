#include<iostream>
using namespace std;
int main(){
    int n;
    int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    string week[7]={
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday",
        "Saturday",
        "Sunday"};
    cin>>n;
    while(n--){
        int m,d;
        cin>>m>>d;
        int sum=0;
        for(int i=0;i<m-1;i++){
            sum=sum+month[i];
        }
        sum=sum+d-1;
        int ans=(sum+5)%7;
        printf("%s\n",week[ans].c_str());
    }
    return 0;
}
