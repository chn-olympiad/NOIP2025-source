#include<bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked()
#define pc putchar
int re(){
    int x=0;
    char c=gc;
    while(c<'0'||c>'9')
        c=gc;
    while(c>='0'&&c<='9'){
        x=c-'0'+(x<<3)+(x<<1);
        c=gc;
    }
    return x;
}
void wr(int x){
    if(x>9)wr(x/10);
    pc(x%10+'0');
}
#define N 8010
int t,n,m,p;
int fa[N],siz[N],son[N],dp[N],dp2[N],v[N];
vector<int> sons[N];
void dfs1(int x){
    siz[x]=1;
    int hson=0,hsiz=0;
    for(int i=0;i<sons[x].size();i++){
    int b=sons[x][i];
    dfs1(b);
    siz[x]+=siz[b];
    if(siz[b]>hsiz){
        hson=b;
        hsiz=siz[b];
    }
}
    son[x]=hson;
}
void dfs2(int x){
    if(son[x]==0){
        dp[x]=1;
        dp2[x]=1;
        v[x]=0;
        return;
    }
    dfs2(son[x]);
    dp2[x]=siz[x]+dp2[son[x]];
    int sum=0;
    for(int i=0;i<sons[x].size();i++){
        int b=sons[x][i];
        if(b==son[x])continue;
        dfs2(b);
        sum+=dp[b];
    }
    if(dp[son[x]]+sum+v[son[x]]+2<=dp2[x]){
        v[x]=siz[x]-1;
        dp[x]=dp2[x];
    }
    else{
        v[x]=v[son[x]]+1;
        dp[x]=dp[son[x]]+sum+v[son[x]]+2;
    }
}
void sol(){
    n=re();
    m=re();
    for(int i=1;i<=n;i++){
        dp[i]=v[i]=0;
    }
    for(int i=1;i<=n;i++)sons[i].clear();
    for(int i=2;i<=n;i++){
        p=re();
        fa[i]=p;
        sons[p].push_back(i);
    }
    dfs1(1);
    dfs2(1);
    wr(dp[1]);
    pc('\n');
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie();
    cout.tie();
    t=re();
    while(t--)sol();
    return 0;
}
