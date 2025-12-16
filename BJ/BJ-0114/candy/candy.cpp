#include<bits/stdc++.h>
#define N 114514
using namespace std;
using ll=long long;
ll n,m;
ll v[N][2];
ll cnt[N];
ll dfs(ll geld){
    ll ans=0;
    for(int i=1;i<=n;i++){
        if(geld>=v[i][(cnt[i])&1]){
            cnt[i]++;
            ans=max(ans,dfs(geld-v[i][(cnt[i]+1)&1])+1);
            cnt[i]--;
        }
    }
    return ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>v[i][0]>>v[i][1];
    }
    cout<<dfs(m);
    return 0;
}
