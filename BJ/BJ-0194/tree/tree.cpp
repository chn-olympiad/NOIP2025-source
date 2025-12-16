#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define inf 1000000000000000000ll
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define rep_(i,a,b) for(int i=(a);i<(b);i++)
#define per_(i,a,b) for(int i=(a);i>(b);i--)
#define N 8001
int n,m,ans,p[N],a[N];
vector<int>e[N];
unordered_set<int>st[N];
int calc(int cur){
    int res=0;
    st[cur].clear();
    st[cur].insert(a[cur]);
    for(auto&i:e[cur]){
        res+=calc(i);
        st[cur].insert(st[i].begin(),st[i].end());
    }
    rep(i,0,n){
        if(!st[cur].count(i)){
            return res+i;
        }
    }
}
void dfs(int cur){
    if(cur>n){
        ans=max(ans,calc(1));
        return;
    }
    rep(i,0,n-1){
        a[cur]=i;
        dfs(cur+1);
    }
}
void mian(int argt){
    cin>>n>>m;
    ans=0;
    rep(i,1,n){
        e[i].clear();
    }
    rep(i,2,n){
        cin>>p[i];
        e[p[i]].push_back(i);
    }
    dfs(1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T=1;
    cin>>T;
    rep(i,1,T){
        mian(i);
    }
}
