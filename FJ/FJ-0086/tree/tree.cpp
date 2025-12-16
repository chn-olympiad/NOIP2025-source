#include<bits/stdc++.h>
using namespace std;

int n,m;
long long f[365][365][365], g[4005][55][55];

vector<int> ed[4005];

void dfs(int u,int dept,auto f){
    for (auto v:ed[u]) dfs(v,dept+1,f);
    for (int i=1;i<=dept;i++){
        for (int j=1;j<=dept;j++){
            long long s=0,mx=0;
            int i_=max(i,dept-j+2);
            for (auto v:ed[u]) s+=f[v][i][dept+1];
            for (auto v:ed[u]) mx=max(mx,f[v][i_][j]-f[v][i][dept+1]);
            f[u][i][j]=s+mx+i;
        }
    }
    return ;
}

void SSolve(auto f){
    dfs(1,1,f);
    printf("%lld\n",f[1][1][1]);
    // f[1][1][1]=114514;
    return ;
}

void Solve(){
    // memset(f,0,sizeof(f)); memset(g,0,sizeof(g));
    scanf("%d %d",&n,&m);
    for (int i=1;i<=n;i++) ed[i].clear();
    for (int i=2;i<=n;i++){
        int x; scanf("%d",&x);
        ed[x].push_back(i);
    }
    if (n<=360) SSolve(f);
    else SSolve(g);
    // printf("%d",f[1][1][1]);
    return ;
}

int main(){
    // freopen("tree5.in","r",stdin);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t; scanf("%d",&t);
    while (t--) Solve();
    return 0;
}