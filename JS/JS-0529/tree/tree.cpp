#include<bits/stdc++.h>
using namespace std;
int T,n,m,ans;
int w[8055],cnt[8055];
vector<int> son[8055];
void dfs(int u){
    if(!cnt[u]){
        w[u]=0;
        ans++;
        return;
    }
    int tmp=0;
    for(int i=0;i<cnt[u];i++){
        dfs(son[u][i]);
        tmp=max(tmp,w[son[u][i]]);
    }
    ans+=tmp+2;
    w[u]=tmp+cnt[u];
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        ans=0;
        memset(cnt,0,sizeof(cnt));
        for(int i=1;i<=n;i++) son[i].clear();
        int x;
        for(int i=2;i<=n;i++){
            scanf("%d",&x);
            cnt[x]++;
            son[x].push_back(i);
        }
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}