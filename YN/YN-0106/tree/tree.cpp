#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
vector<int>e[N];
int dp[N],ans,siz[N],sum;
void dfs(int x,int dep){
    dp[x]=1,siz[x]=1;
    int cnt=0;
    for(auto v:e[x]){
        dfs(v,dep+1);
        siz[x]+=siz[v];
        dp[x]=max(dp[x],siz[v]+1);
    }
        ans+=dp[x];
    }


signed main(){
 freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
 ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
 int T;
 cin>>T;

 while(T--){sum=0;
    int n,m;
    cin>>n>>m;
    ans=0;
    for(int i=1;i<=n;i++){
        e[i].clear();
    }

    for(int i=1;i<=n;i++){
            siz[i]=dp[i]=0;
    }
    for(int i=2;i<=n;i++){
    int fa;
    cin>>fa;
    e[fa].push_back(i);
    }
    dfs(1,1);
    cout<<ans<<"\n";
 }
    return 0;
}
