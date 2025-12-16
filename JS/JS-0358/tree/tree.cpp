#include <bits/stdc++.h>
using namespace std;
int T,n,m,x,num[8005],cnt[8005],ans[8005],sum;
vector<int> p[8005];
void dfs(int u,int f){
    if(p[u].size()==1&&u!=1){
        num[f]++;
        return;
    }
    int maxx=0;
    for(int i=0;i<p[u].size();i++){
        int v=p[u][i];
        if(v==f) continue;
        dfs(v,u);
        cnt[u]++;
        maxx=max(maxx,ans[v]);
    }
    if(cnt[u]==num[u]){
        ans[u]=cnt[u]+1;
        sum+=ans[u];
        sum++;
    }
    else{
        ans[u]=maxx+1;
        sum+=ans[u];
        sum+=num[u];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T){
        T--;
        scanf("%d%d",&n,&m);
        memset(num,0,sizeof(num));
        memset(cnt,0,sizeof(cnt));
        memset(ans,0,sizeof(ans));
        sum=0;
        for(int i=2;i<=n;i++){
            scanf("%d",&x);
            p[i].push_back(x);
            p[x].push_back(i);
        }
        dfs(1,1);
        printf("%d\n",sum);
        for(int i=1;i<=n;i++) p[i].clear();
    }
    return 0;
}