#include <iostream>
using namespace std;

// 정사각형 공간(N) 에서 이동하는 문제

int main(){
    int N;
    cin>>N;
    cin.ignore();  
    int now_x=0,now_y=0;
    char move;
    while(cin.get(move)){   // 개행이 종료조건
        if(move=='\n')
            break;
        if(move==' ')
            continue;
        int dx=0,dy=0;
        if(move=='L')
            dy=-1;
        else if (move=='R')
            dy=1;
        else if (move=='U')
            dx=-1;
        else if (move=='D')
            dx=1;
        int nx=now_x+dx,ny=now_y+dy;
        if(nx>=N||nx<0||ny>=N||ny<0)
            continue;
        now_x=nx,now_y=ny;
    }
    cout<<now_x+1<<" "<<now_y+1<<endl;
    return 0;
}