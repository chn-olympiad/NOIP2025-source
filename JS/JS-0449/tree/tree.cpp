#include<bits/stdc++.h>
using namespace std;
const int N=10000;
vector<int> g[N];
int md[N],dep[N],gx[N],siz[N];
int n,m,fa[N];
int T,res;
void solve(){
    cin>>n>>m;
    res=0;
    for(int i=1; i<=n; i++){
        g[i].clear();
    }
    memset(md,0,sizeof(md));
    memset(fa,0,sizeof(fa));
    memset(gx,0,sizeof(gx));
    memset(siz,0,sizeof(siz));
    for(int i=2; i<=n; i++){
        int u,v;
        cin>>u;
        v=i;
        g[u].push_back(v);
        fa[v]=u;
    }
    dep[1]=0;
    for(int i=2; i<=n; i++){
        dep[i]=dep[fa[i]]+1;
        siz[fa[i]]++;
        md[i]=dep[i];
    }
    for(int i=n; i>=1; i--){
        md[fa[i]]=max(md[fa[i]],md[i]);
    }
    for(int i=n; i>=1; i--){
        if(md[i]==dep[i]) continue;
        else if(md[i]-1==dep[i]){
            gx[i]=siz[i];
            int num=0;
            for(auto v:g[i]){
                gx[v]=num;
                num++;
            }
        }
        else{
            int mx=0;
            for(auto v:g[i]){
                mx=max(mx,gx[v]);
            }
            gx[i]=mx+1;
        }
    }
    for(int i=n; i>=1; i--){
        if(md[i]==dep[i]){
            if(gx[i]==0) res++;
        }
        else res+=gx[i]+1;
    }
//    for(int i=1; i<=n; i++){
//        cout<<gx[i]<<" ";
//    }
//    cout<<endl;
    cout<<res<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        solve();
    }

    return 0;
}
