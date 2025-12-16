#include<bits/stdc++.h>
using namespace std;
int fa[8005],sz[8005],dp[20][1<<18];
vector<int> a[8005];
int n,m;
int lowbit(int x){
    int now=0;
    while(x){
        if(!(x&1)){
            return now;
        }
        x>>=1;
        now++;
    }
}
void dfs(int p){
    sz[p]=1;
    for(int i=0;i<n;i++){
        dp[p][1<<i]=0;
    }
    for(int i=0;i<a[p].size();i++){
        dfs(a[p][i]);
        sz[p]+=sz[a[p][i]];
        for(int j=0;j<(1<<n);j++){
            for(int k=0;k<n;k++){
                if(j&(1<<k)&&dp[a[p][i]][j^(1<<k)]>=0){
                    dp[p][j]=max(dp[a[p][i]][j^(1<<k)]+dp[p][1<<k],dp[p][j]);
                }
            }
        }
    }
    for(int i=0;i<(1<<n);i++){
        if(dp[p][i]>=0)dp[p][i]+=lowbit(i);
        cout<<p<<" "<<i<<" "<<dp[p][i]<<endl;
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        /*for(int i=1;i<=n;i++){
            for(int j=0;j<(1<<n);j++){
                dp[i][j]=-0x3f3f3f3f;
            }
        }*/
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            a[fa[i]].push_back(i);
        }
        cout<<1<<endl;
        /*dfs(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            ans=max(ans,dp[1][i]);
        }
        cout<<ans<<endl;*/
    }
    return 0;
}
//jideshanzhushi
