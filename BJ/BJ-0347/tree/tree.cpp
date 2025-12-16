#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 8007

int cnt,head[N];
struct qwq{int v,nxt;}edge[N];
void AddE(int u,int v){
    edge[++cnt]={v,head[u]};
    head[u]=cnt;
}

int Ans;
int sz[N];

void dfs(int u){
    sz[u]=1;
    int Max=0,cnt0=0;
    for(int i=head[u];i;i=edge[i].nxt){
        int v=edge[i].v;
        dfs(v);
        sz[u]+=sz[v];
        if(u==1) Max=max(Max,sz[v]),cnt0+=(sz[v]==1);
    }
    if(!head[u]) return;
    if(u!=1) Ans+=sz[u]+1;
    else Ans+=Max+cnt0+1;
}

void solve1(int n,int m){
    Ans=0;
    dfs(1);
    cout<<Ans<<'\n';
}

bool v[N];
int a[N];

void chk(int u){
    v[a[u]]=1;
    for(int i=head[u];i;i=edge[i].nxt) chk(edge[i].v);
}

void solve2(int n,int m){
    Ans=n+1;int maxn=1;
    for(int i=1;i<=n;i++) maxn*=n;
    for(int i=0;i<maxn;i++){
        int i0=i;
        for(int j=1;j<=n;j++) a[j]=i%n,i/=n;
        i=i0;
        int now=0;
        for(int j=1;j<=n;j++){
            for(int k=0;k<=n;k++) v[k]=0;
            chk(j);
            for(int k=0;;k++) if(!v[k]) {now+=k;break;}
        }
        Ans=max(now,Ans);
    }
    cout<<Ans<<'\n';
}

void solve(){
    int n,m;
    cin>>n>>m;
    cnt=0;
    for(int i=1;i<=n;i++) head[i]=0;
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        AddE(p,i);
    }
    if(m<=2) solve1(n,m);
    else solve2(n,m);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int t;
    cin>>t;
    while(t--) solve();

    return 0;
}
/*
g++ tree.cpp -o tree -std=c++14 -O2 -static
./tree
*/