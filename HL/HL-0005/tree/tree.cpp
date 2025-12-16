#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,p[8005],f[20][270005],g[20][270005],sz[8005],d[8005];
int cnt[270005],sum[8005];
vector<int>e[8005];
int solve(int s){
	for(int i=0;i<=n;i++){
		if(!(s&(1<<i))){
			return i;
		}
	}
	return n+1;
}
void dfs1(int u){
//	f[u][1]=1;
//	for(int i=1;i<=n;i++){
//		f[u][(1<<i)]=0;
//	}
	sz[u]=1;
	for(int v:e[u]){
		dfs1(v);
		for(int s=0;s<(1<<n);s++){
			if(cnt[s]>sz[u]){
				continue;
			}
			for(int k=0;k<(1<<n);k++){
				if(cnt[k]>sz[v]){
					continue;
				}
//				if(u==2&&(s|k)==3){
//					cout<<u<<" "<<s<<" "<<f[u][s]<<":\n";
//					cout<<v<<" "<<k<<" "<<f[v][k]<<"::\n";
//				}
				g[u][s|k]=max(g[u][s|k],f[u][s]+f[v][k]);
//				cout<<(s|k)<<' '<<solve(s|k)<<"\n";
			}
		}
		for(int s=0;s<(1<<n);s++){
			f[u][s]=g[u][s];
			g[u][s]=0;
		}
		sz[u]+=sz[v];
	}
	for(int s=0;s<(1<<n);s++){
		if(cnt[s]<=sz[u]){
			f[u][s]+=solve(s);
//			cout<<u<<" "<<s<<" "<<f[u][s]<<"\n";
		}
	}
//	for(int s=0;s<(1<<n);s++){
//		cout<<u<<" "<<s<<" "<<f[u][s]<<"\n";
////		f[u][s]=f[u][s]+solve(s);
//	}
//	for(int s=0;s<(1<<n);s++){
//		for(int i=0;i<n;i++){
//			g[u][s|(1<<i)]=max(g[u][s|(1<<i)],f[u][s]+solve(s|(1<<i)));
//		}
////		f[u][s]=f[u][s]+solve(s);
//	}
//	for(int s=0;s<(1<<n);s++){
//		f[u][s]=g[u][s];
//		cout<<u<<" "<<s<<" "<<f[u][s]<<"\n";
////		f[u][s]=f[u][s]+solve(s);
//	}
}
void dfs(int u){
	sz[u]=1;
	for(int v:e[u]){
		d[v]=d[u]+1;
		dfs(v);
		sz[u]+=sz[v];
	}
}
void dfs2(int u){
	sum[u]+=sz[u];
	for(int v:e[u]){
		sum[v]+=sum[u];
		dfs2(v);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	for(int i=1;i<=262144;i++){
		cnt[i]=__builtin_popcount(i);
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		if(n<=13){
			for(int i=1;i<=n;i++){
				for(int s=0;s<(1<<n);s++){
					f[i][s]=0;
				}
			}
			dfs1(1);
			int ans=0;
			for(int s=0;s<(1<<n);s++){
				ans=max(ans,f[1][s]);
			}
//			for(int i=1;i<=n;i++){
//				for(int s=0;s<(1<<n);s++){
//					cout<<i<<' '<<s<<" "<<f[i][s]<<"\n";
//				}
//			}
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			sum[i]=0;
		}
		dfs(1);
//		int big=0,cho=0;
//		for(int i=1;i<=n;i++){
//			if(d[i]>big){
//				big=d[i];
//				cho=i;
//			}
//		}
//		int now=cho,ans=0;
//		while(now){
//			ans+=sz[now];
////			cout<<now<<' '<<sz[now]<<"\n";
//			now=p[now];
//		}
		dfs2(1);
		int ans=0;
		for(int i=1;i<=n;i++){
			ans=max(ans,sum[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

9
13
*/