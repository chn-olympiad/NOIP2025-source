#include <bits/stdc++.h>
using namespace std;

const int N=8005;

int n,m,a[N],L[N],R[N],Ans=0,tt,cnt[N];
bool vis[N];
vector<int> G[N];

void check(){
    int ans=0;
    for(int i=1;i<=n;++i){
//        printf("%d%c",a[i]," \n"[i==n]);
        for(int j=L[i];j<=R[i];++j) vis[a[j]]=1;//, cout<<a[j]<<' ';
//        cout<<endl;
        int mex=0;
        while(vis[mex]) mex++;
//        cout<<mex<<endl;
        ans+=mex;
        for(int j=L[i];j<=R[i];++j) vis[a[j]]=0;

    }
    Ans=max(Ans,ans);
}

void dfs(int x){
    if(x>n) check();
    else for(int i=0;i<n;++i){
        a[x]=i;
        if(cnt[i]>n-i) continue;
        cnt[i]++;
        dfs(x+1);
        cnt[i]--;
    }
}

void Dfs(int u,int fa){
    L[u]=++tt;
    for(int v:G[u]){
        if(v==fa) continue;
        Dfs(v,u);
    }
    R[u]=tt;
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i) G[i].clear(); tt=0;
    for(int i=2,f;i<=n;++i){
        scanf("%d",&f);
        G[f].push_back(i);
    }
    Dfs(1,0);
    dfs(1);
    printf("%d\n",Ans);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--) solve();
    return 0;
}
