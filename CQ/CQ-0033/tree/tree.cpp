#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define m_p make_pair
#define fi first
#define se second
#define pii pair<int,int>
#define p_b push_back
#define mid ((l+r)>>1)
#define ls k<<1
#define rs k<<1|1
#define lowbit(x) (x&(-x))
#define popcount __builtin_popcont
#define gcd __gcd
using namespace std;

int rd(){
	int x=0,f=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f*=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=x*10+(ch-'0');
	return x*f;
}
const int N=365,INF=0x3f3f3f3f;
struct node{
    int a[N],lim;
    friend node operator+(const node &x,const node &y){
        node z;z.lim=max(x.lim,y.lim);
        for(int i=0;i<=z.lim;i++)z.a[i]=max((x.lim<=i)?x.a[i]:0,(y.lim<=i)?y.a[i]:0); 
        return z;
    }
    friend node operator*(const node &x,const node &y){
        node z;
        z.lim=x.lim+y.lim;
        for(int i=0;i<=z.lim;i++) z.a[i]=0;
        for(int i=0;i<=x.lim;i++)for(int j=0;j<=y.lim;j++) z.a[i+j]=max(z.a[i+j],x.a[i]+y.a[j]);
        return z;
    }
    void clear(){
        memset(a,0,sizeof(a));
        lim=0;
    }
};
node dp[N][N],tmp[N];
vector<int> G[N];
int n,m,siz[N];
void Max(int &x,int y){
    if(x<y) x=y;
}
void dfs(int u){
    for(int i=0;i<=n;i++) dp[u][i].clear();
    siz[u]=0;
    for(auto v : G[u]){
        dfs(v);
        for(int i=0;i<=siz[u];i++) tmp[i]=dp[u][i];
        for(int i=0;i<=max(siz[u],siz[v]);i++) dp[u][i].clear();
        for(int i=0;i<=siz[u];i++){
            for(int j=0;j<=siz[v];j++){
                dp[u][max(i,j)]=dp[u][max(i,j)]+(tmp[i]*dp[v][j]);
            }
        }
        siz[u]=max(siz[u],siz[v]);
    }
    for(int i=0;i<=siz[u];i++){
        for(int j=dp[u][i].lim;j>=0;j--) dp[u][i].a[j+1]=dp[u][i].a[j];
        dp[u][i].lim++,dp[u][i].a[0]=0; 
    }

    for(int i=0;i<n;i++){if(dp[u][i].lim>0){
            for(int j=1;j<=dp[u][i].lim;j++)Max(dp[u][i+1].a[j-1],dp[u][i].a[j]);
            dp[u][i+1].lim=max(dp[u][i+1].lim,dp[u][i].lim-1);
            siz[u]=max(siz[u],i+1);
        }
        else break;
    }
    for(int i=0;i<=siz[u];i++){
        for(int j=0;j<=dp[u][i].lim;j++)dp[u][i].a[j]+=i;
    }
}
void solve(){
    n=rd();m=rd();
    for(int i=1;i<=n;i++) G[i].clear();
    for(int u,v=2;v<=n;v++) u=rd(),G[u].p_b(v);
    dfs(1);
    int ans=0;
    for(int i=0;i<=siz[1];i++)for(int j=0;j<=dp[1][i].lim;j++)ans=max(ans,dp[1][i].a[j]);
    printf("%lld\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=rd();
    while(T--) solve();
	return 0;
}
//g++ tree.cpp -o tree -std=c++14 -O2 -Wall -fsanitize=address,undefined
/*
7 5:
0 0 0 0 0 0 
1 1 1 4 3 
2 2 6 5 
3 8 7 
9 8 
9

0 0 0 0 
1 1 3 
2 5 
6
*/