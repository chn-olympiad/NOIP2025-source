#include<iostream>
#include<vector>
using namespace std;

const int MAXN=20;

int n,m,siz[MAXN],val[MAXN],mex[1<<MAXN],ans,res;
vector<int> s[MAXN];

void init(){for(int i=1;i<(1<<MAXN);i++){int p=0;for(;i>>p&1;p++);mex[i]=p;}return;}

void dfs(int u){
    siz[u]=val[u];
    for(int v:s[u]) dfs(v),siz[u]|=siz[v];
    res+=mex[siz[u]];return;
}

void sch(int now){
    if(now>n){res=0;dfs(1);ans=max(res,ans);return;}
    for(int i=0;i<n;i++) val[now]=(1<<i),sch(now+1);
    return;
}

void mian(){
    ans=0;
    cin>>n>>m;for(int i=1;i<=n;i++) s[i].clear();
    for(int i=2,fa;i<=n;i++) cin>>fa,s[fa].push_back(i);
    sch(1);cout<<ans<<endl;return;
}

int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    init();
    int t;cin>>t;while(t--) mian();
    return 0;
}