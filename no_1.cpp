#include <iostream>
#include <string>
using namespace std;


int main(){
    int N;
    cin>>N;
    cin.ignore();
    string sentence;
    int now_x=0,now_y=0;
    char move;
    while(cin.get(move)){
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