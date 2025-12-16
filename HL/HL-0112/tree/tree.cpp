#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8010;
int f[N][N],dp[N],p[N],sz[N],n,m;
vector<int> g[N];
bool cmp(int x,int y){return sz[x]>sz[y];}
void dfs(int k){
    sz[k]=1;
    for(auto i: g[k]) dfs(i),sz[k]+=sz[i];
    for(int i=1;i<=sz[k];i++) f[k][i]=-1e9;
    sz[k]=1;f[k][0]=0;
    sort(g[k].begin(),g[k].end(),cmp);
    for(auto i: g[k]){
        for(int j=0;j<=sz[k]+sz[i];j++) dp[j]=f[k][j];
        for(int j=0;j<=sz[k];j++) dp[j+sz[i]]=max(dp[j+sz[i]],f[k][j]);
        p[0]=f[k][0];
        for(int j=1;j<=sz[k]+sz[i];j++) p[j]=max(p[j-1],f[k][j]);
        for(int j=1;j<=sz[i];j++) dp[j]=max(dp[j],p[j]+f[i][j]);
        int ma=0;
        for(int j=1;j<=sz[k]+sz[i];j++){
            if(j<=sz[i]) ma=max(ma,f[i][j]);
            dp[j]=max(dp[j],f[k][j]+ma);
        }
        sz[k]+=sz[i];
        for(int j=0;j<=sz[k];j++) f[k][j]=dp[j];
    }
    for(int i=sz[k];i>=0;i--) f[k][i+1]=max(f[k][i+1],f[k][i]);
    for(int i=1;i<=sz[k];i++) f[k][i]+=i;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=2,fa;i<=n;i++){
            scanf("%d",&fa);
            g[fa].push_back(i);
        }
        dfs(1);int ans=0;
        /*
        for(int i=1;i<=n;i++){
                cout<<i<<" : ";
            for(int j=0;j<=sz[i];j++) cout<<f[i][j]<<" ";
            cout<<endl;
        }
        */
        for(int i=1;i<=n;i++) ans=max(ans,f[1][i]);
        printf("%d\n",ans);
    }
    return 0;
}
