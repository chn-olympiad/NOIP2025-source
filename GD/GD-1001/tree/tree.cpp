#include<bits/stdc++.h>
#define lowbit(x) ((x)&(-x))
using namespace std;
bool st;
const int N=5010;
int n,m,k;
vector<int> g[N];
int f[N];
int dp[19][1<<20],res[1<<20];
void dfs(int x){
    for(int v:g[x]){
        dfs(v);
        for(int s=0;s<k;s++) res[s]=dp[x][s];
        for(int s=0;s<k;s++){
            for(int s2=0;s2<k;s2++){
                res[s|s2]=max(dp[x][s]+dp[v][s2],res[s|s2]);
            }
        }
        for(int s=0;s<k;s++) dp[x][s]=res[s];
    }
    for(int s=0;s<k;s++) res[s]=dp[x][s];
    for(int nw=0;nw<=n;nw++){
        for(int s=0;s<k;s++){
            int ns=(s|(1<<nw));
            int val=__lg(lowbit((ns^(k-1))));
//            if(x==4&&ns==1) cout<<s<<" "<<nw<<" "<<(ns^(k-1))<<" "<<val+dp[x][s]<<"\n";
            res[ns]=max(res[ns],val+dp[x][s]);
        }
    }
    for(int s=0;s<k;s++) dp[x][s]=res[s];
//	,cout<<x<<" "<<s<<" "<<dp[x][s]<<"\n";
}
bool ed;
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=2,x;i<=n;i++){
        cin>>x;
        g[x].push_back(i);
    }
//    cout<<__lg(lowbit(62))<<"\n";
    k=(1<<n+1);
    for(int i=1;i<=n;i++){
    	dp[i][0]=0;
        for(int s=1;s<k;s++){
            dp[i][s]=-1e9;
        }
    }
    dfs(1);
    int ans=0;
    for(int s=0;s<k;s++) ans=max(ans,dp[1][s]);
    cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int _;
    cin>>_;
    while(_--) solve();
    cerr<<(&ed-&st)*1.0/1024/1024<<"\n";
    return 0;
}
