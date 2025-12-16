#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
int n,m,ans;
vector<int> g[100005];
int a[100005];
int cnt[100006],tot;
void dfs(int u){
    cnt[++tot]=a[u];
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];
        dfs(v);
    }
}
int check(){
    int sum=0;
    for(int i=1;i<=n;i++){
        tot=0;
        dfs(i);
        sort(cnt+1,cnt+tot+1);
        int num=0;
        for(int j=1;j<=tot;j++){
            if(cnt[j]==num){
                num++;
            }
        }sum+=num;
    }return sum;
}
void ds(int cur){
    if(cur==n+1){
        ans=max(ans,check());
        return;
    }for(int i=0;i<n;i++){
        a[cur]=i;
        ds(cur+1);
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            g[p].push_back(i);
        }ds(1);
        cout<<ans<<"\n";
    }
    return 0;
}