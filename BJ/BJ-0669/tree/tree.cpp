#include <bits/stdc++.h>
using namespace std;
int n,T,m,x;
vector<int> v[10];
set<int> zx[10];
int val[10];
long long cnt=0;
void dfs(int x){
    zx[x].insert(val[x]);
    for(auto p:v[x]){
        dfs(p);
        for(auto P:zx[p]) zx[x].insert(P);
    }
    int Mex=0;
    for(;Mex<=7;Mex++) if(zx[x].end()==zx[x].lower_bound(Mex)||*zx[x].lower_bound(Mex)!=Mex) break;
    cnt+=Mex;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) v[i].clear();
        for(int i=2;i<=n;i++) scanf("%d",&x),v[x].push_back(i);
        long long ans=0;
        for(int i=0;i<pow(n,n);i++){
            int x=i;
            for(int j=1;j<=n;j++) val[j]=x%n,x/=n,zx[j].clear();
            cnt=0;
            dfs(1);
            ans=max(ans,cnt);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
