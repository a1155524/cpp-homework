#include<iostream>
#include<cstdio>
using namespace std;
int main(){
    int n,m;
    int field=0;
    while(cin>>n>>m && n!=0 && m!=0){
        char arr[105][105];
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>arr[i][j];
            }
        }
        if(field>0){
            printf("\n");
        }
        field++;
        printf("Field #%d:\n",field);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(arr[i][j]=='*'){
                    printf("*");
                }
                else{
                    int count=0;
                    for(int x=-1;x<=1;x++){
                        for(int y=-1;y<=1;y++){
                            int a=i+x;
                            int b=j+y;
                            if(a>=0 && a<n && b>=0 && b<m){
                                if(arr[a][b]=='*'){
                                    count++;
                                }
                            }
                        }
                    }
                    printf("%d",count);
                }
            }
            printf("\n");
        }
    }
    return 0;
}
