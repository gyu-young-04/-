#include <iostream>
#include <set>
using namespace std;

// 두 배열 원소 교체


int main(){
    int N,K;
    cin>>N>>K;
    multiset<int> A;    // 오름차순정렬,중복허용 필요 
    multiset<int,greater<int>> B;   // 내림차순정렬 중복허용 필요
    long long sum=0;
    int num;
    for(int i=0;i<N;i++){
        cin>>num;
        sum+=num;           // A배열 전부더해둠
        A.insert(num);
    }
    for(int i=0;i<N;i++){
        cin>>num;
        B.insert(num);
    }
    int count=0;
    for(auto c=A.begin(),d=B.begin();count<K;c++,d++){
        if(*c>=*d)
            break;
        count++;
        sum+=*d-*c;
    }
    cout<<sum;

    // 1 2 5 6 7    a

    // 6 6 5 5 5    b

    // 6 6 5

    // 1 2 5

    // begin 부터 비교하고 바꿀수있기에 숫자의 차이를 sum에 더해줌

    return 0;
}