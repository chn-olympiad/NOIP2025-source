#include <bits/stdc++.h>
using namespace std;
int N,cnt;
long long M;
const int maxn = 1e5+9;
long long a[maxn],b[maxn];
long long num = 1e18+1;
bool book[maxn];
struct Node {
    int x;
    int y;
}e[maxn];
bool cmp(Node A,Node B){
    return A.x<B.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> N >> M;
    for(int i=1;i<=N;i++){
        cin >> e[i].x >> e[i].y;
        if(e[i].x+e[i].y<num){
            num = e[i].x+e[i].y;
            cnt = i;
        }
    }
    //cout << M<<endl;
    sort(e+1,e+N+1,cmp);
    long long sum = 0;
    int i = 1;
    while((M>=e[i].x)&&(e[i].x<=num/2)&&(i<N)){
        M -= e[i].x;
        sum++;
        book[i] = 1;
        i++;
    }
    //cout << M<<endl;
    if(book[cnt]){
        M-=e[cnt].y;
        sum++;
        book[cnt] = 0;
    }
    sum += (M/num)*2;
    M %= num;
    //cout << M<<endl;
    //cout << sum<<" :: "<<i<<" "<<N<<endl;
    priority_queue<int> q;
    for(int j=1;j<=i;j++)q.push(-e[j].y);
    for(int j=i+1;j<=N;j++)q.push(-e[j].x);

    while(M+q.top()>=0){
        M += q.top();
        //cout << "  "<< q.top()<<endl;
        sum++;
        q.pop();
    }
    //cout << M<<endl;
    cout << sum;
    return 0;
}
