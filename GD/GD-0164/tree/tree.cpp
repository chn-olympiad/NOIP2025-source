#include<bits/stdc++.h>
#define endl '\n'
using namespace std;

const int N = 8005;
int n,m,a[N];
int dth[N];
int cnt[N];
int p[N];
int num[15][15];
vector<int> g[N];
int ans;

inline void dfs1(int x,int fa){
	dth[x] = dth[fa]+1;
	for(int v:g[x]){
		if(v==fa) continue;
		dfs1(v,x);
	}
}
inline int check(int x,int fa){
	int res = 0;
	num[x][p[x]] = 1;
	if(p[x]==0) res = 1;
	int tot = 0;
	for(int v:g[x]){
		if(v==fa) continue;
		tot += check(v,x);
		for(int j=0;j<n;j++){
			if(num[v][j]){
				num[x][j] = 1;
			}
		}
		while(num[x][res]) res++;
	}
	tot = tot+res;
	return tot;
}
inline void dfs2(int d){
	if(d==n+1){
		ans = max(ans,check(1,0));
		//cout<<check(1,0)<<endl;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				num[i][j] = 0;
			}
		}
		return;
	}
	for(int i=0;i<n;i++){
		p[d] = i;
		dfs2(d+1);
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		int q1;
		for(int i=2;i<=n;i++){
			cin>>q1;
			g[q1].push_back(i);
			g[i].push_back(q1);
		}
		dfs1(1,0);
		dfs2(1);
		cout<<ans<<endl;
		
		ans = 0;
		for(int i=0;i<=n+1;i++){
			g[i].clear();
			dth[i] = 0;
			cnt[i] = 0;
		}
	}
	
	return 0;
}
