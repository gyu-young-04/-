#include <iostream>
#include <vector>
#include <string>
using namespace std;

int N,M;

// 얼음 개수 문제 

vector<vector<bool>> visit;
vector<vector<int>> arr;   

void pull(int i,int j){
    visit[i][j]=true;
    int dx[4]={0,0,-1,1};
    int dy[4]={1,-1,0,0};
    for(int k=0;k<4;k++){
        int nx=i+dx[k],ny=j+dy[k];
        if(nx<0||nx>=N||ny<0||ny>=M)
            continue;
        if(arr[nx][ny]==0&&visit[nx][ny]==false)
            pull(nx,ny);
    }
}

int main(){
    int num=0;
    cin>>N>>M;
    visit.assign(N,vector<bool>(M,false));
    arr.assign(N,vector<int>(M,0));
    for(int i=0;i<N;i++){
        string s;
        cin>>s;
        for(int j=0;j<M;j++){
            if(s[j]=='1')
                arr[i][j]=1;
        }
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            if(arr[i][j]==0&&visit[i][j]==false){
                pull(i,j);
                num++;
            }
        }
    }
    cout<<num;
    return 0;
}