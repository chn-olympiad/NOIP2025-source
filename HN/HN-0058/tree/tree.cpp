#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define fi first
#define se second
#define Il inline
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef double db;
const int N=5e3,mod=998244353;
const db eps=1e-9;

// bool P1;

int T,n,m,vt[N+5],a[N+5],mx,ans;
vec<int>v[N+5];
set<int>s[N+5];

Il void dfs1(int p,int fr){
    s[p].insert(a[p]);
    for(int i:v[p]){
        dfs1(i,p);
        for(set<int>IT it=s[i].begin();it!=s[i].end();it++){
            s[p].insert(*it);
        }
    }
    int x=0;
    while(s[p].find(x)!=s[p].end()){
        x++;
    }
    ans+=x;
    return;
}

Il void check(){
    for(int i=1;i<=n;i++){
        s[i].clear();
    }
    ans=0;dfs1(1,0);mx=max(mx,ans);
    return;
}

Il void dfs(int p){
    if(p>n){
        check();
        return;
    }
    for(int i=0;i<n;i++){
        a[p]=i,dfs(p+1);
    }
    return;
}

Il void yuanshenqidong(){
    cin>>n>>m,mx=0;
    for(int i=1;i<=n;i++){
        v[i].resize(0);
    }
    for(int i=2;i<=n;i++){
        cin>>vt[i],v[vt[i]].pb(i);
    }
    dfs(1);
    cout<<mx<<'\n';
    return;
}

// bool P2;

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    cin>>T;
    while(T--){
        yuanshenqidong();
    }
    return 0;
}