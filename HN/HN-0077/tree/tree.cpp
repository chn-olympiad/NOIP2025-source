
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ri unsigned long long
#define MAXN 10005
inline int read(){
    int k=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){k=k*10+c-'0';c=getchar();}
    return k*f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x<=9)putchar(x+'0');
    else{write(x/10);putchar(x%10+'0');}
}
int n,m,q,k,h;
int cnt;
int head[MAXN],dep[MAXN],siz[MAXN];
int dp[MAXN][MAXN];
int vis[MAXN];
vector<int>e[MAXN];
bool cmp(int x,int y){
	return siz[x]>siz[y];
}
inline void add(int u,int v){
	e[u].push_back(v);
}
inline void dfs(int u,int f){
    for(ri i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(v==f)continue;
        dep[v]=dep[u]+1;
        dfs(v,u);
        siz[u]+=siz[v];
    }
}
inline void DP(int u,int f){
    dp[u][0]=1;
    for(ri i=0;i<e[u].size();i++){
		int v=e[u][i];
        if(v==f)continue;
        for(int j=0;j<=n;j++)dp[n+1][j]=dp[u][j];
        for(int j=0;j<=n;j++){
            dp[u][j]+=dp[v][j-1];
            for(int k=j+1;k<=n;k++){
                if(dp[u][k])dp[u][k]+=dp[v][j-1];
            }
        }
        for(int j=0;j+siz[v]<=n;j++){
            dp[u][j+siz[v]]=max(dp[u][j+siz[v]],dp[n+1][j]);
        }
    }
    for(int i=1;i<=n;i++){
        if(dp[u][i])dp[u][i]+=i+1;
    }
}
inline void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++)siz[i]=1,vis[i]=0;
    memset(dp,0,sizeof(dp));
    for(int i=2;i<=n;i++){
        int x=read();
        add(i,x);
        add(x,i);
    }
    dfs(1,0);
    for(int i=1;i<=n;i++){
		sort(e[i].begin(),e[i].end(),cmp);
	}
    DP(1,0);
    int ans=-1;
    for(int i=0;i<=n;i++){
        ans=max(ans,dp[1][i]);
    }
    write(ans);
    putchar('\n');
}
int main(){
    freopen("tree1.in","r",stdin);
    //freopen("tree","w",stdout);
   int T=read();
    while(T--){
        solve();
    }
    return 0;
}
