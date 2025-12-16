#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,p[8010],w[20],ans;
vector<ll> E[8010];
bitset<100> V[100];

void dfs2(ll p,ll f){
    V[p][w[p]]=true;
    for(ll nxt:E[p]){
        if(nxt==f) continue;
        dfs2(nxt,p);
        V[p]|=V[nxt];
    }
}

void check(){
    for(int i=1;i<=n;i++) V[i].reset();
    dfs2(1,0);
    ll res=0;
    for(int i=1;i<=n;i++){
        ll cur=0;
        while(V[i][cur]) cur++;
        res+=cur;
    }
    ans=max(ans,res);
}

void dfs(ll vp){
    if(vp>n){
        check();
        return;
    }
    for(int i=0;i<=n;i++){
        w[vp]=i;
        dfs(vp+1);
    }
}

void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        E[p[i]].push_back(i);
        E[i].push_back(p[i]);
    }
    ans=0;
    dfs(1);
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll T;cin>>T;while(T--)solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}