#include<bits/stdc++.h>
using namespace std;

const int N=8e3+10;
int T,n,m,dep[N],fa[N],a[N];
vector<int> G[N];
set<int> st[N];
set<int>::iterator it;
int calc(int u){
    int ret=0;
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        ret+=calc(v);
        for(it=st[v].begin();it!=st[v].end();it++){
            st[u].insert((*it));
        }
    }
    int num=0; st[u].insert(a[u]);
    for(it=st[u].begin();it!=st[u].end();it++){
        if((*it)==num) num++;
    }
    ret+=num;
    return ret;
}
int dfs(int u){
    if(u==n+1){
        for(int i=1;i<=n;i++) st[i].clear();
        return calc(1);
    }
    int ret=0;
    for(int i=0;i<n;i++){
        a[u]=i;
        ret=max(ret,dfs(u+1));
    }
    return ret;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=2,x;i<=n;i++){
            scanf("%d",&x);
            G[x].push_back(i);
            fa[i]=x;
        }
        int ans=dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}

