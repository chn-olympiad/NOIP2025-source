#include<bits/stdc++.h>
#define N 8002
using namespace std;
int t;
int n,m;
vector<int>g[N];
int siz[N];
void dfs(int u,int fa){
    siz[u]=1;
    for(int v:g[u]){
        if(v==fa)continue;
        dfs(v,u);
        siz[u]+=siz[v];
    }
}
int x[N];
long long ans;
set<int>s[N];
bool flag;
long long calc(int u,int fa){
    s[u].clear();
    s[u].insert(x[u]);
    int res=0;
    for(int v:g[u]){
        if(v==fa)continue;
        res+=calc(v,u);
        for(int x:s[v])s[u].insert(x);
    }
    int lst=-1;
    for(int x:s[u]){
        if(x!=lst+1)break;
        res++;
        lst++;
    }
    return res;
}
void solve(int p){
    if(p==n+1){
        flag=false;
        if(x[1]==3&&x[2]==2&&x[3]==0&&x[4]==0&&x[5]==1)flag=true;
        long long cont=calc(1,0);
        ans=max(ans,cont);
    }else{
        for(int i=0;i<n;i++){
            x[p]=i;
            solve(p+1);
        }
    }
}
void work(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=2;i<=n;i++){
        int p;
        scanf("%d",&p);
        g[i].push_back(p);
        g[p].push_back(i);
    }
    dfs(1,0);
    solve(1);
    printf("%lld\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        work();
    }
}