#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5;
int n;
ll m;
ll x[N+5],y[N+5];
ll pre[N+5];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>x[i]>>y[i];
    ll minn=INT_MAX;
    for(int i=1;i<=n;++i){
        minn=min(minn,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    for(int i=1;i<=n;++i){
        pre[i]+=(pre[i-1]+x[i]);
    }
    ll maxn=INT_MIN;
    for(int i=0;i<=n;++i){
        maxn=max(maxn,(m-pre[i])/minn*2+i);
    }
    cout<<maxn<<'\n';
    return 0;
}