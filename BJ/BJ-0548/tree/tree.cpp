#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl "\n"
#define fst first
#define sec second
using namespace std;
const int LG=10,inf=1e18;
int dp[4444][(1<<LG)+5],dp2[4444][(1<<LG)+5];
int n,m,ans;
vector<int> g[4444];
int cal(int x){
    for(int i=0;i<LG;i++){
        if(x&(1<<i)){
            continue;
        }
        return i;
    }
    return LG;
}
void dfs(int x,int fa){
    //cerr<<x<<" "<<fa<<"\n";
    for(auto y:g[x]){
        if(y==fa)continue;
        //cerr<<"+1\n";
        dfs(y,x);
        //cerr<<"-1\n";
    }
    //cerr<<"x="<<x<<"\n";
    //清空DP2
    for(int i=0;i<=g[x].size()+1;i++){
        for(int j=0;j<(1<<LG);j++){
            dp2[i][j]=-inf;
        }
    }
    dp2[0][0]=0;
    //cerr<<"aaa\n";
    int idx=0;
    for(auto y:g[x]){
        if(y==fa)continue;
        idx++;
        for(int i=0;i<(1<<LG);i++){
            for(int j=i;j>0;j=(j-1)&i){
                //cerr<<"bbb\n";
                dp2[idx][i]=max(dp2[idx][i],dp2[idx-1][i^j]+dp[y][j]);
            }
        }
    }
    idx++;
    for(int i=0;i<(1<<LG);i++){
        for(int j=0;j<LG;j++){
            if((i&(1<<j))==0)continue;
            dp2[idx][i]=max(dp2[idx][i],dp2[idx-1][i^(1<<j)]+cal(i));
        }
    }
    for(int i=0;i<(1<<LG);i++){
        dp[x][i]=dp2[idx][i];
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //cout<<pow(3,10)*4000;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int tmp;
        cin>>tmp;
        g[tmp].push_back(i);
        g[i].push_back(tmp);
    }
    //cerr<<"aaa\n";
    dfs(1,0);
    for(int i=0;i<(1<<LG);i++){
        ans=max(ans,dp[1][i]);
    }
    cout<<ans;
    return 0;
}
