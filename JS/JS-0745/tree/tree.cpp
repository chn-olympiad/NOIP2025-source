#include<bits/stdc++.h>
using namespace std;
int t,n,m,p,a[8005],siz[8005];
long long ans;
vector<int>e[8005];
bool vis[8005];
int dfs(int x){
    int num=0;
    for(auto y:e[x]){
        num=max(num,dfs(y));
    }
    ans+=num+1;
    return num+1;
}
void cal(int x){
    siz[x]=1;
    for(auto y:e[x]){
        dfs(y);
        siz[x]+=siz[y];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        ans=0;
        for(int i=1;i<=n;i++)e[i].clear();
        for(int i=2;i<=n;i++){
            scanf("%d",&p);
            e[p].push_back(i);
        }
        if(m==1){
            printf("%d\n",n+2);
            continue;
        }
        cal(1);
        printf("%lld\n",ans);
    }
    return 0;
}
