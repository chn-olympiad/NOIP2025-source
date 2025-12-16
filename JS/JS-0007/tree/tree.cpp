#include<bits/stdc++.h>
#define N 8005
using namespace std;
int a[N],ans,val[N],dft[N];
vector<int> gv[N];
int n;
int L[N],R[N],tot;
int cal(){
    int s=0;
    for(int i=1;i<=n;i++){
        static bool vis[10];
        memset(vis,0,sizeof(vis));
        for(int j=L[i];j<=R[i];j++){
            int x=dft[j];
            vis[a[x]]=1;
        }
        val[i]=0;
        while(vis[val[i]]) val[i]++;
    }
    for(int i=1;i<=n;i++) s+=val[i];
    return s;
}
void d1(int now){
    L[now]=++tot;
    dft[tot]=now;
    for(auto nx:gv[now]){
        d1(nx);
    }
    R[now]=tot;
}
void dfs(int now){
    if(now==n){
        ans=max(ans,cal());
        return;
    }
    for(int i=0;i<=n;i++){
        a[now+1]=i;
        dfs(now+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        cin>>n;
        int x;
        cin>>x;
        for(int i=1;i<=n;i++) gv[i].clear();
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            gv[x].push_back(i);
        }
        tot=0;
        d1(1);
        ans=0;
        dfs(0);
        cout<<ans<<'\n';
    }
}