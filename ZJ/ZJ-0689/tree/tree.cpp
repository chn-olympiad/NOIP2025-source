#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
    ll c,w=1,ret=0;
    while((c=getchar())<'0'||c>'9') w=(c=='-'?-1:1);
    ret=c-'0';
    while((c=getchar())>='0'&&c<='9') ret=ret*10+c-'0';
    return w*ret;
}

int const maxn=8005,maxm=1e4+5;
int const mod=998244353;

int n,m;
int c,t;

vector<int> g[maxn];
struct node{
    int v,sz;
};
vector<node> vec[maxn];

int sz[maxn],son[maxn];
void dfs(int u){
    sz[u]=1;
    for(int v:g[u]){
        dfs(v);
        sz[u]+=sz[v];
        //vec[u].push_back(node{v,sz[v]});
        if(sz[v]>sz[son[u]]) son[u]=v;
    }
}

ll ans=0,ans1=0;
void greedy1(int u){
    ans+=sz[u];
    //cout<<u<<' '<<sz[u]<<'\n';
    if(son[u]) greedy1(son[u]);
}

void greedy2(int u){
    int mx=0;
    for(int v:g[u]){
        greedy1(v);
        mx=max(mx,sz[v]);
    }
    ans+=mx+1;
}

void sol(){
    ans=0;
    memset(sz,0,sizeof(sz));
    memset(son,0,sizeof(son));
    n=read(),m=read();
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=2,fa;i<=n;i++){
        fa=read();
        g[fa].push_back(i);
    }
    dfs(1);
    greedy1(1);
    ans1=ans;
    ans=0;
    greedy2(1);
    ans1=max(ans1,ans);
    cout<<ans1<<'\n';

}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
    while(t--){
        sol();
    }

    return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
