//有1.4了
#include <bits/stdc++.h>
#define ll long long
using namespace std;
int n,m,fa[8005],f[8005];
vector<int> vec[8005];
ll ans;
void dfs1(int x){
    int Max=0;
    for(int i:vec[x])
        dfs1(i),Max=max(Max,f[i]);
    f[x]=Max+vec[x].size(),ans+=vec[x].size()?Max+2:1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            vec[fa[i]].push_back(i);
        }
        ans=0,dfs1(1);
        printf("%lld\n",ans);
        for(int i=1;i<=n;i++) vec[i].clear();
    }
    return 0;
}