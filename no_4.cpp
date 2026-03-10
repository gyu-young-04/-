#include <iostream>
#include <set>
using namespace std;


int main(){
    int N,K;
    cin>>N>>K;
    multiset<int> A;
    multiset<int,greater<int>> B;
    long long sum=0;
    int num;
    for(int i=0;i<N;i++){
        cin>>num;
        sum+=num;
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

    // 에서 마지막 비교 - a의 값이 더 크거나 같다면 

    // k--

    // 6 6

    // 1 2  에서 또 비교 a의 값이 더 작기에 확정

    // 1과 2의 합이 이미 전체합에 들어감

    // 6과 6의 합을 구해서 1과 2의 합을 뺀값을 새로 더해준다
    return 0;
}