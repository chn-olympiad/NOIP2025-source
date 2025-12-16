#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
// 0950 END bigpts pass
// 0940+ eyecao too loud
int n,c,t,m;
#define IFD if(0)
typedef long long ll;
vector<int>G[8005];
int p[8005];
int cpt[8005];
int mex[8005],val[8005];
ll spow2(int nu){
    ll ans=1;
    ll x=2;
    while(nu){
        if(nu&1)ans=(ans*x);
        x=(x*x);
        nu>>=1;
    }
    return ans;
}
void DFS(int u){
    IFD printf("DFS %d\n",u);
    if(G[u].size()==0){
        // Leaf
        // Do fill 0~chc-1
        if(cpt[p[u]]==0){
            ++cpt[p[u]];
            mex[u]=1;
            val[u]=0;
        }else{
            val[u]=cpt[p[u]];
            mex[u]=0;
            ++cpt[p[u]];
        }
        return;
    }
    for(int v:G[u]){
        DFS(v);
    }
    for(int v:G[u]){
        cpt[u]=max(cpt[u],cpt[v]+1);
    }
    // If have 3 chs, now cpt is 0 ->1 ->2 ->3 = 3
    val[u]=cpt[u];
    mex[u]=cpt[u]+1; // mex{0123}=4

    // par should be cpt(val)+1
    //cpt[p[u]]=max(cpt[p[u]],cpt[u]+1);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i){
            G[i].clear();
            mex[i]=cpt[i]=val[i]=0;
        }
        for(int i=2;i<=n;++i){
            scanf("%d",p+i);
            G[p[i]].push_back(i);
        }
        DFS(1);
        ll ans=0;
        // return 0;
        for(int i=1;i<=n;++i){
            ans+=mex[i];
            IFD printf("%d: mex%d val%d\n",i,mex[i],val[i]);
        }
        printf("%lld\n",ans);
        // IFD return 0;
    }
}