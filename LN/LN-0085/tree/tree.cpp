#include <bits/stdc++.h>
using namespace std;

// jrx ^_^

struct node{
int u,w;
};

vector<node> g[8010];
int b[8010];

void dfs(int dep,int u){
    int td=0;
    int maxx=0;
    //printf("\n%d ",u);
    for(int i=0;i<g[u].size();i++){
            dfs(dep+1,g[u][i].u);
        if(g[g[u][i].u].size()==0){
            b[g[u][i].u]=td++;
            //printf("%d %d /",g[u][i].w,i);
        }else if(g[g[u][i].u].size()!=0&&b[g[g[u][i].u][0].u]!=-1){
            for(int j=0;j<g[g[u][i].u].size();j++){
                maxx=max(maxx,b[g[g[u][i].u][j].u]);
            }
            b[g[u][i].u]=maxx+1;
            //printf("%d %d /",g[u][i].w,i);
        }
    }
    if(td==maxx||abs(td-maxx)==1){
        b[u]=max(td,maxx)+1;
    }else{
        b[u]=min(td,maxx)+1;
    }
}

int sum=0;

int dfs2(int dep,int u){
    if(g[u].size()==0){
        return b[u];
    }
    int minn=2147483644;
    for(int i=0;i<g[u].size();i++){
        int po;
        int k=dfs2(dep+1,g[u][i].u);
        if(k==b[g[u][i].u]||abs(k-b[g[u][i].u])==1){
            po=max(k,b[g[u][i].u])+1;
        }else{
            po=min(k,b[g[u][i].u])+1;
        }
        minn=min(minn,po);
        sum+=po;
        //printf("%d %d\n",po-1,g[u][i].u);
    }
    return minn;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int x;
            scanf("%d",&x);
            g[x].push_back({i,-1});
        }
        dfs(1,1);
        dfs2(1,1);
        printf("%d\n",sum+b[1]);
        for(int i=1;i<=n;i++){
            g[i].clear();
        }
        sum=0;
    }
    return 0;
}
