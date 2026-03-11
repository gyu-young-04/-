#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <tuple>
using namespace std;

// 미로탈출

int N,M;
vector<vector<int>> arr;
vector<vector<bool>> visit;

int main(){
    cin>>N>>M;
    arr.assign(N,vector<int>(M,0));
    visit.assign(N,vector<bool>(M,false));
    for(int i=0;i<N;i++){
        string s;
        cin>>s;
        for(int j=0;j<M;j++){
            if(s[j]=='1')
                arr[i][j]=1;
        }
    }
    int now_x=0,now_y=0;
    // 큐에는 이동거리,현재위치 저장
    // 우선순위 큐를 활용하여 이동거리가 작은것부터,
    // 그냥 큐로 bfs 하면 시간복잡도 적음
    // (이동거리 x y)

    queue<tuple<int,int,int>> q;
    q.push({1,0,0});
    visit[0][0]=true;
    while(!q.empty()){
        int dist,x,y;
        tie(dist,x,y)=q.front();
        q.pop();
        if(x==N-1&&y==M-1){
            cout<<dist;
            return 0;
        }
        int dx[4]={0,0,-1,1};
        int dy[4]={1,-1,0,0};
        for(int i=0;i<4;i++){
            int nx=x+dx[i],ny=y+dy[i];
            if(nx<0||nx>=N||ny<0||ny>=M)
                continue;
            if(arr[nx][ny]==0)
                continue;
            if(visit[nx][ny]==true)
                continue;
            q.push({dist+1,nx,ny});
            visit[nx][ny]=true;
        }
    }
}