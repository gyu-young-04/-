#include <iostream>
#include <vector>
using namespace std;

// X에 도달하기위해 K를 경유해서 가야하는걸로 이해

// 일단 다리를 입력받으면 2차원 배열의 값을 1로 설정

int main(){
    int N,M;
    cin>>N>>M;
    vector<vector<int>> dist(N+1,vector<int>(N+1,1000));
    for(int i=1;i<=N;i++){
        dist[i][i]=0;
    }
    for(int i=0;i<M;i++){
        int a,b;
        cin>>a>>b;
        dist[a][b]=1;
        dist[b][a]=1;
    }
    for(int k=1;k<=N;k++){      // 경유지
        for(int i=1;i<=N;i++){
            for(int j=1;j<=N;j++){
                dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
            }
        }
    }
    int fin,mid;
    cin>>fin>>mid;
    int answer=dist[1][mid]+dist[mid][fin];
    if(answer>=1000){
        cout<<-1;
        return 0;
    }
    else cout<<answer;
    return 0;
}