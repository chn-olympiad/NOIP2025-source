#include<bits/stdc++.h>
using namespace std;
struct Node{
    int fa,nul;
    bool used[45];
};
Node node[505];

int ans=0;
void upd(int x,int i){
    if(i==0)return;
    if(node[i].used[x])return;
    node[i].used[x]=true;
    upd(x,node[i].fa);
}
void solve(int n){
    for(int i=2;i<=n;i++){
        upd(node[i].nul,i);
    }
    int tmp=0;
    for(int i=1;i<=n;i++){
        bool pd=true;
        for(int j=0;j<node[i].nul;j++){
            if(!node[i].used[j]){
                pd=false;
                break;
            }
        }
        if(pd)tmp+=node[i].nul+1;
    }
    ans=max(ans,tmp);
    for(int i=1;i<=n;i++){
        for(int j=0;j<=13;j++){
            node[i].used[j]=false;
        }
    }
}
void dfs(int i,int n){
    if(node[i-1].nul>=node[node[i-1].fa].nul&&node[node[i-1].fa].nul)return;
    if(i==n){
        for(int j=0;j<=n;j++){
            node[i].nul=j;
            solve(n);
        }
        return;
    }
    for(int j=0;j<(node[node[i].fa].nul==0?n:node[node[i].fa].nul);j++){
        node[i].nul=j;
        dfs(i+1,n);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;scanf("%d",&t);
    while(t--){
        int n,m;
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&node[i].fa);
        }
        dfs(1,n);
        printf("%d\n",ans);
    }
    return 0;
}
