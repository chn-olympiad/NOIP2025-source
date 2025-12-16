#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8005],si[8005],dp[365][365][365],tmp[365][365],f[365][365],maxn,cnt;
vector<int> g[8005];
inline void dfs(int v){
    dp[v][0][0]=f[v][0]=si[v]=0;
    for(int i:g[v]){
        dfs(i);
        for(int j=0;j<=si[v];j++){
            for(int k=0;k<=si[v];k++){
                for(int l=0;l<=si[i];l++){
                    tmp[j][k+l]=max(tmp[j][k+l],dp[v][j][k]+f[i][l]);
                }
            }
        }
        for(int j=0;j<=si[i];j++){
            for(int k=0;k<=si[i];k++){
                for(int l=0;l<=si[v];l++){
                    tmp[j][k+l]=max(tmp[j][k+l],dp[i][j][k]+f[v][l]);
                }
            }
        }
        si[v]+=si[i];
        for(int j=0;j<=si[v];j++) f[v][j]=0xcfcfcfcf;
        for(int j=0;j<=si[v];j++){
            for(int k=0;k<=si[v];k++){
                dp[v][j][k]=tmp[j][k],f[v][k]=max(f[v][k],tmp[j][k]),tmp[j][k]=0xcfcfcfcf;
            }
        }
    }
    for(int i=0;i<=si[v];i++) for(int j=si[v];~j;j--) dp[v][i][j+1]=dp[v][i][j];
    si[v]++;
    for(int i=0;i<=si[v];i++) dp[v][si[v]][i]=0xcfcfcfcf;
    for(int i=1;i<=si[v];i++) for(int j=0;j<si[v];j++) dp[v][i][j]=max(dp[v][i][j],dp[v][i-1][j+1]);
    for(int i=0;i<=si[v];i++) f[v][i]=0xcfcfcfcf;
    for(int i=0;i<=si[v];i++) for(int j=0;j<=si[v];j++) dp[v][i][j]+=i,f[v][j]=max(f[v][j],dp[v][i][j]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    memset(tmp,0xcf,sizeof(tmp));
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++) scanf("%d",&fa[i]),g[fa[i]].emplace_back(i);
        if(n>360){
            for(int i=1;i<=n;i++) si[i]=1;
            for(int i=n;i>1;i--) si[fa[i]]+=si[i];
            maxn=cnt=0;
            for(int i:g[1]) maxn=max(maxn,si[i]),cnt+=si[i]==1;
            printf("%d\n",maxn==1?n+1:maxn+n+(int)g[1].size()-cnt);
        }
        else dfs(1),printf("%d\n",f[1][0]);
        for(int i=1;i<=n;i++) g[i].clear();
    }
    return 0;
}