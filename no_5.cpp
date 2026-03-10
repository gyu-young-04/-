#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// 10 15 17 19 

//  높이보다 크다면 차이만큼의 값 

// 절반의 크기를 설정하고 길이를 도출했는데 길이가 부족하다면

// 최대값의 절반으로 할까 N개에서 절반인 값을 기준으로 할까

vector<int> length;
int N,M;
int answer;

int sums(int start,int end){    // 해당범위의 길이의 절반을 조사
    long long sum=0;
    int mid=(start+end)/2;
    if(start>end)
        return answer;
    for(int i=0;i<length.size();i++){
        if(length[i]>mid)
            sum+=length[i]-mid;
    }
    if(sum>=M){
        answer=mid;
        return sums(mid+1,end);
    }
    else if(sum<M)
        return sums(start,mid-1);
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>N>>M;
    int max_n=-1;
    for(int i=0;i<N;i++){
        int len;
        cin>>len;
        length.push_back(len);
        max_n=max(max_n,len);
    }
    // 단순히 숫자 모아놓음
    cout<<sums(0,max_n-1);
    return 0;
}
