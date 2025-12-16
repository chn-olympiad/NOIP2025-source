#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
#define rint register int

int t,n,m,x,full;
vector<int>e[45];
gp_hash_table<int,int>dp[45],f;
inline void dfs(rint cur){
    dp[cur].clear();
    for(rint i=0;i<n;i++)dp[cur][1<<i]=0;
    for(auto y:e[cur]){
        dfs(y);
        f.clear();
        for(auto i:dp[cur]){
            for(auto j:dp[y]){
                f[i.first|j.first]=max(f[i.first|j.first],i.second+j.second);
            }
        }
        dp[cur]=f;
    }
    for(auto i:dp[cur]){
        rint j=0;
        while((i.first>>j)&1)j++;
        dp[cur][i.first]+=j;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m,full=(1<<n)-1;
        for(rint i=1;i<=n;i++)e[i].clear();
        for(rint i=2;i<=n;i++)cin>>x,e[x].push_back(i);
        dfs(1);
        rint res=0;
        for(auto i:dp[1])res=max(res,i.second);
        cout<<res<<"\n";
    }
    return 0;
}