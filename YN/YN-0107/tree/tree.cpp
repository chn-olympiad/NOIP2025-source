#include <bits/stdc++.h>
using namespace std;
#define int long long
int dfn[105],tot,w[105],siz[105],n,ans;
bool app[100];
vector <int> vt[105];
void dfs(int x,int fa){
    dfn[++tot]=x;siz[x]=1;
    for(int i:vt[x]){
        if(i==fa) continue;
        dfs(i,x);
        siz[x]+=siz[i];
    }
}
int check(){
    int res=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=7;j++) app[j]=0;
        for(int j=dfn[i];j<=dfn[i]+siz[i]-1;j++) app[w[j]]=1;
        for(int j=0;j<=7;j++){
            if(!app[j]){
                res+=j;
                break;
            }
        }
    }
    return res;
}
void dfs1(int x){
    if(x>n){
        ans=max(check(),ans);
        return;
    }
    for(int i=0;i<=6;i++){
        w[x]=i;
        dfs1(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int t,m,p;
    cin>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p;
            vt[i].push_back(p);
            vt[p].push_back(i);
        }
        dfs(1,0);
        dfs1(1);
        cout<<ans<<"\n";
        for(int i=1;i<=n;i++) vt[i].clear();
    }
    return 0;
}
