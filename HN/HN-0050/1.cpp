#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+7;
const int mod=998244353;

int pls(int a,int b){ return a+b>=mod?a+b-mod:a+b; }
int sub(int a,int b){ return a>=b?a-b:a-b+mod; }
int mul(int a,int b){ return 1ll*a*b%mod; }

signed main(){
    freopen("1.in","r",stdin);
    freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    priority_queue<array<int,3> >q;
    q.push({1,2,3});
    q.push({1,3,1});
    q.push({2,1,1});
    cout<<q.top()[1];
    return 0;
}