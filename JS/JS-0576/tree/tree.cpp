#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int head[N];
int ans,siz[N],dep[N];
vector <int> v[N];
inline void dfs1(int x,int f) {
	siz[x]=1; dep[x]=dep[f]+1;
	for(int i=0;i<v[x].size();++i) {
		dfs1(v[x][i],x);
		siz[x]+=siz[v[x][i]];
	}
}
inline void dfs2(int x,int hd,int maxdist) {
	maxdist=max(maxdist,dep[x]-dep[hd]+1);
	ans+=maxdist;
	head[x]=hd;
	int maxn=0,maxp=0;
	for(int i=0;i<v[x].size();++i)
		if(siz[v[x][i]]>maxn) {
			maxn=siz[v[x][i]];
			maxp=i;
		}
	if(maxn) dfs2(v[x][maxp],hd,maxdist);
	for(int i=0;i<v[x].size();++i)
		if(i!=maxp) dfs2(v[x][i],v[x][i],maxdist);
}
const int M=125;
signed dp[M][M][M];
inline void d(int x) {
	for(int i=0;i<v[x].size();++i) d(v[x][i]);
	for(int i=0;i<=siz[x];++i)
		for(int j=0;j<=siz[x];++j)
			dp[x][i][j]=INT_MIN/3;
	dp[x][1][0]=0;
	int nowh=1; signed rem;
	for(int i=0;i<v[x].size();++i) {
		for(int j=nowh;j>=0;--j)
			for(int k=nowh;k>=0;--k) {
				rem=dp[x][j][k];
				for(int jp=0;jp<=siz[v[x][i]];++jp)
					for(int kp=0;kp<=siz[v[x][i]];++kp)
						dp[x][j+jp][max(k,kp)]=max(dp[x][j+jp][max(k,kp)],rem+dp[v[x][i]][jp][kp]);
			}
		nowh+=siz[v[x][i]];
	}
	for(int i=0;i<=siz[x];++i) {
		signed maxn=INT_MIN/3;
		for(int j=i;j>=0;--j) {
			maxn=max(maxn,dp[x][j][i-j]);
			dp[x][j][i-j]=maxn+i-j;
		}
	}
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin >> T;
	for(int te=1;te<=T;++te) {
		ans=0;
		int n,m; cin >> n >> m;
		for(int i=1;i<=n;++i) v[i].clear();
		for(int i=2;i<=n;++i) {
			int x; cin >> x;
			v[x].push_back(i);
		}
		dfs1(1,0);
		if(n>360) {
			dfs2(1,1,0);
			cout << ans << '\n';
		}
		else {
			d(1);
			signed ans=0;
			for(int i=0;i<=n;++i)
				ans=max(ans,dp[1][0][i]);
			cout << ans << '\n';
		}
	}
	return 0;
}
