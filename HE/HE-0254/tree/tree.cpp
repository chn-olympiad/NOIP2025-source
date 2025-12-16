#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
int T,n,m,maxdep,ans;
int dep[N],sum[N];
vector<int> vt[N];
void dfs1(int u,int fa){
	sum[u]=1;
	for(int v:vt[u]){
		if(v==fa)continue;
		dep[v]=dep[u]+1;
		maxdep=max(maxdep,dep[v]);
		dfs1(v,u);
		sum[u]+=sum[v];
	}
}
void dfs2(int u,int fa){
	int maxn=0;
	for(int v:vt[u]){
		if(v==fa)continue;
		dfs2(v,u);
		maxn=max(maxn,sum[v]);
	}
	ans+=maxn;
}
void clearr(){
	maxdep=ans=0;
	for(int i=1;i<=n;i++){
		dep[i]=sum[i]=0;
		vt[i].clear();
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			vt[fa].push_back(i);
		}
		if(m==1){
			cout<<n+1<<'\n';
			clearr();
			continue;
		}
		dfs1(1,1);
		ans+=sum[1];
		dfs2(1,1);
		cout<<ans<<'\n';
		clearr();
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

1
5 2
1 1 2 2

9
*/
