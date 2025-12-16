#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
int p[N];
vector<int> vc[N];
ll dp[N];
ll ans=0;
bool f[N];
void solve(int u,int fa){
    if(vc[u].size()==0){
        dp[u]=dp[fa];
        return ;
    }
    for(auto v:vc[u]){
        if(v!=fa){
            solve(v,u);
            dp[u]=max(dp[v]+1,dp[u]);
            f[u]=1;
        }
    }
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        for(int i=0;i<N;i++){
            vc[i].clear();
        }
        memset(dp,0,sizeof dp);
        memset(f,0,sizeof f);
        ans=0;
        int n,m;
        cin>>n>>m;
        p[1]=0;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            vc[p[i]].push_back(i);
        }
        solve(1,0);
        for(int i=1;i<=n;i++){
            if(dp[i]==0){
                ans++;
            }
            else if(f[i]==1){
                ans=ans+dp[i]+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
