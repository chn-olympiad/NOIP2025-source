#include <bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define mid (l+r)/2
using namespace std;
int n,m,t,val[100005],dp[100005],dep[100005],siz[100005];
vector<int>e[100005];
void dfs(int x,int fa,int i){
    int id=0,cnt=0,cnt1=0;
    for(auto y:e[x]){
        if(y==fa)continue;
        id++;
        dep[y]=dep[x]+1;
        dfs(y,x,id);
        siz[x]+=siz[y];
//        val[x]+=val[y]*(val[y]!=0);
        cnt=max(cnt,dp[y]);
        cnt1=max(cnt1,val[y]);
        dp[x]+=dp[y];
    }
    siz[x]++;
    if(id==0){
        val[x]=(i==1);
    }
    else if(siz[x]<=dep[x]){
        val[x]=0;
        dp[x]=0;
    }
    else{
        val[x]=siz[x];
    }
    dp[x]=max(siz[x]+cnt,dp[x]+cnt1);
//   cout<<x<<' '<<siz[x]<<' '<<val[x]<<' '<<dep[x]<<' '<<dp[x]<<' '<<id<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        scanf("%lld%lld",&n,&m);
        rep(i,2,n){
            int x;
            scanf("%lld",&x);
            e[i].push_back(x);
            e[x].push_back(i);
        }
        dfs(1,0,0);
        printf("%lld\n",dp[1]);
        memset(dep,0,sizeof(dep));
        memset(siz,0,sizeof(siz));
        memset(dp,0,sizeof(dp));
        memset(val,0,sizeof(val));
        rep(i,1,n){
            e[i].clear();
        }
    }
    return 0;
}
/*
     1
 2        3
          4
          5
      6       7
      12  8       9
      13      10     11

1  2  3  4  5  6  7  8  9  10 11 12 13
12 1  11 10 9  0  5  0  3  1  0  0  0
*/
