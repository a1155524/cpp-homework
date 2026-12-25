#include<iostream>
#include<cstdio>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int m,n,q;
        cin>>m>>n>>q;
        char a[105][105];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        printf("%d %d %d\n",m,n,q);
        while(q--){
            int r,c;
            cin>>r>>c;
            char ch=a[r][c];
            int ans=1;
            for(int i=1;i<=m && i<=n;i++){
                if(r-i<0 || r+i>=m || c-i<0 || c+i>=n){
                    break;
                }
                bool ok=true;
                for(int x=r-i;x<=r+i;x++){
                    for(int y=c-i;y<=c+i;y++){
                        if(a[x][y]!=ch){
                            ok=false;
                        }
                    }
                }
                if(ok){
                    ans=2*i+1;
                }else{
                    break;
                }
            }
            printf("%d\n",ans);
        }
    }
    return 0;
}
