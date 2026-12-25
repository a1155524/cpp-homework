#include<iostream>
#include<string>
#include<cstdio>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    int scent[51][51]={0};
    int orix,oriy;
    char face;
    string command;
    int dx[4]={0,1,0,-1};
    int dy[4]={1,0,-1,0};
    char dirs[4]={'N','E','S','W'};
    while(cin>>orix>>oriy>>face){
        cin>>command;
        int direction;
        if(face=='N'){
            direction=0;
        }else if(face=='E'){
            direction=1;
        }else if(face=='S'){
            direction=2;
        }else{
            direction=3;
        }
        bool lost=false;
        for(int i=0;i<command.length();i++){
            if(command[i]=='R'){
                direction=(direction+1)%4;
            }else if(command[i]=='L'){
                direction=(direction+3)%4;
            }else{
                int nx=orix+dx[direction];
                int ny=oriy+dy[direction];
                if(nx<0 || nx>x || ny<0 || ny>y){
                    if(scent[orix][oriy]==0){
                        scent[orix][oriy]=1;
                        lost=true;
                        break;
                    }
                }else{
                    orix=nx;
                    oriy=ny;
                }
            }
        }
        printf("%d %d %c",orix,oriy,dirs[direction]);
        if(lost){
            printf(" LOST");
        }
        printf("\n");
    }
    return 0;
}
