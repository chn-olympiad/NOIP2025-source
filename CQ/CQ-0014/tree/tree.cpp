#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define ll int
#define N 8005
using namespace std;
vector<ll> op[N]; 
ll T,n,m,i,j,k,p[N],f[365][365][365],g[365][365],sum[N];
inline void dfs(ll x){
	f[x][1][0] = 0,sum[x] = 1;
	for(ll i=0;i<op[x].size();i++) dfs(op[x][i]);
	for(ll i=0;i<op[x].size();i++){
		ll u = op[x][i];
		for(ll j=0;j<=sum[x];j++){
			for(ll k=0;k<=sum[u];k++){
				ll s1 = -inf,s2 = -inf;
				for(ll l=0;l<=sum[x]+sum[u];l++){
					s1 = max(s1,f[x][j][l]),s2 = max(s2,f[u][k][l]);
					g[j+k][l] = max(g[j+k][l],max(s1+f[u][k][l],f[x][j][l]+s2));
				}
			}
		}
		sum[x] += sum[u];
		for(ll j=0;j<=sum[x];j++) for(ll k=0;k<=sum[x];k++) f[x][j][k]=g[j][k],g[j][k]=-inf;
	}
	for(ll i=sum[x];i>0;i--) for(ll j=0;j<=sum[x]-1;j++) f[x][i-1][j+1]=max(f[x][i-1][j+1],f[x][i][j]);
	for(ll i=0;i<=sum[x];i++) for(ll j=0;j<=sum[x];j++) f[x][i][j]+=j;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	memset(f,-0x3f,sizeof(f));
	memset(g,-0x3f,sizeof(g));
	scanf("%d",&T);
	while(T--){
		ll ans = -inf;
		scanf("%d%d",&n,&m);
		for(i=2;i<=n;i++) scanf("%d",&p[i]),op[p[i]].push_back(i);
		dfs(1);
		for(i=1;i<=n;i++) op[i].clear();
		for(i=1;i<=n;i++) for(j=0;j<=n;j++) for(k=0;k<=n;k++) ans=max(ans,f[i][j][k]),f[i][j][k]=-inf;
		printf("%d\n",ans);
	}
	return 0;
}
