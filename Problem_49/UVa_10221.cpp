#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int main(){
    double s,a;
    char unit[10];
    double pi=acos(-1.0);
    while(cin>>s>>a>>unit){
        double r=6440+s;
        if(unit[0]=='m'){
            a=a/60.0;
        }
        if(a>180){
            a=360-a;
        }
        double rad=a*pi/180.0;
        double arc=2*pi*r*a/360.0;
        double chord=2*r*sin(rad/2);
        printf("%.6f %.6f\n",arc,chord);
    }
    return 0;
}
