#include<iostream>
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
            cout<<endl;
        }
        field++;
        cout<<"Field #"<<field<<":"<<endl;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(arr[i][j]=='*'){
                    cout<<"*";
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
                    cout<<count;
                }
            }
            cout<<endl;
        }
    }
    return 0;
}
