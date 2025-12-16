#include <bits/stdc++.h>
using namespace std;
int t,n,m;
vector<int>so[7000];
int fa[8010],vv[8000];
long long ans;
bool hv[10][10];
//AFO
void ch(){
    memset(hv,0,sizeof(hv));
    int pl;
    for(int i=1;i<=n;i++){
        pl=i;
        while(pl){
            hv[pl][vv[i]]=1;
            pl=fa[pl];
        }
    }long long oc=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++){
            if(hv[i][j]==0){
                oc+=j;
                break;
            }
        }
    }
    //for(int i=1;i<=n;i++){
    //    cout<<vv[i]<<" ";
   // }
 //   cout<<endl<<' '<<oc<<endl;
    ans=max(ans,oc);
    return;
}
void dfs(int pl){
    if(pl==n+1){
        ch();
        return;
    }
    for(int i=0;i<n;i++){
        vv[pl]=i;
        dfs(pl+1);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)so[i].clear();
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            so[fa[i]].push_back(i);
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
