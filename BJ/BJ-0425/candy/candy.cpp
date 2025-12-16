#include<iostream>
#include<algorithm>
#include<queue>
#include<algorithm>
#include<cstdio>
#define ll long long
using namespace std;
const int N=1e5+9;
const int M=1e4;
struct node{
    int i;
    int x;
    int y;
    int s;
    bool operator < (const node &nd) const{
        if(s==0) return x>nd.x;
        else return y>nd.y;
    }
};
int x[N][3];
int n;
int m;
priority_queue<node> q;
namespace n1{
    void mian()
    {
        int i=0;
        int cnt=0;
        while(m>0)
        {
            if(m<x[1][i]) break;
            m-=x[1][i];
            cnt++;
            i=!i;
        }
        cout << cnt << endl;
    }
}

namespace nA{
    void mian()
    {
        int cnt;
        int minn=999999;
        for(int i=1; i<=n; i++) minn=min(minn, x[i][0]);
        cnt=(m-m%minn)/minn;
        cout << cnt <<endl;
    }
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for(int i=1; i<=n; i++) cin>>x[i][0]>>x[i][1];
    if(n==1) n1::mian();
    else nA::mian();
    return 0;
}
