#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=14,S=(1<<13);
vector<int>v[N];
int n,m,ans,T,dp[N],p[N];
void clear(){
    for(int i=1;i<=n;i++)
        v[i].clear();
    ans=0;
    return;
}
void init(int x){
    dp[x]=(1<<p[x]);
    for(int i:v[x]){
        init(i);
        dp[x]|=dp[i];
    }
    return;
}
int solve(int x){
    int res=0;
    for(int i=1;i<=n;i++){
        int x=dp[i];
        while(x&1){
            res++;
            x>>=1;
        }
    }
    return res;
}
void dfs(int x){
    if(x==n+1){
        init(1);
        ans=max(ans,solve(1));
        return;
    }
    for(int i=0;i<n;i++)   
        p[x]=i,dfs(x+1);
    return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            v[p].push_back(i);
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}