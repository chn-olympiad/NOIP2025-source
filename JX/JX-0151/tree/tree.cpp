#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=200020;
int n,m,cnt,ans;
int a[N],p[N];
vector<int>g[N];
void dfs(int u){
    p[a[u]]=1;
    for(int v:g[u]){
        dfs(v);
    }
}
void df(int t){
    if(t==n){
        cnt=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<n;j++)p[j]=0;
            dfs(i);
            for(int j=0;j<n;j++){
                if(p[j]==0){
                    cnt+=j;
                    break;
                }
            }
        }
        ans=max(ans,cnt);
        return;
    }
    for(int i=0;i<n;i++){
        a[t+1]=i;
        df(t+1);
    }
}
void solve(){
    cin>>n>>m;
    int u;
    for(int i=2;i<=n;i++){
        cin>>u;
        g[u].push_back(i);
    }
    ans=0;
    df(0);
    cout<<ans<<endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
