#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int sum,ans;
int p[N],w[N];
vector<int> g[N],mex[N];
int get_mex(vector<int> vec){
    sort(vec.begin(),vec.end());
    int d=vec[0];
    if (d)return 0;
    for (int i=0;i<vec.size();i++){
        if (i==0)continue;
        if (vec[i]-d>=2)return d+1;
        d=vec[i];
    }
    return d+1;
}
/*void dfs(int u,int n){
    for (int i=0;i<=n;i++){
        mex[u].push_back(i);
        for (const auto &v:g[u]){
            if (v==p[u])continue;
            dfs(v,n);
            for (const auto &j:mex[v])mex[u].push_back(j);
        }
        int mex_val=get_mex(mex[u]);
        sum+=mex_val;
        if (u==1){
            ans=max(sum,ans);
            sum=0;
            for (int i=1;i<=n;i++)mex[i].clear();
        }
    }
    
}*/
void chk(int u){
    for (const auto &v:g[u]){
        if (v==p[u])continue;
        chk(v);
        for (const auto &j:mex[v])mex[u].push_back(j);
    }
    mex[u].push_back(w[u]);
    sum+=get_mex(mex[u]);
}
void dfs(int dep,int n){
    if (dep>n){
        chk(1);
        ans=max(ans,sum);
        sum=0;
        for (int i=1;i<=n;i++)mex[i].clear();
        return;
    }
    for (int i=0;i<n;i++){
        w[dep]=i;
        dfs(dep+1,n);
    }
}
void solve(){
    int n,m;
    cin>>n>>m;
    for (int i=2;i<=n;i++){
        cin>>p[i];
        g[i].push_back(p[i]);
        g[p[i]].push_back(i);
    }
    dfs(1,n);
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int _;cin>>_;
    while (_--)solve();
    return 0;
}