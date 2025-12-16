#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int T;
int n,m;
const int N=1e5+10;
vector<int> v[N];
int f[N];
int zishu[N];
int t[N];
int w[N];
int c[N];
bool vis[N];
int ans=0;
void func(int now){
	vis[now]=true;
	c[w[now]]=true;
	for (auto it:v[now]){
		if (vis[it]==false) func(it);
	}
}
void dfs(int now){
	if (now==n+1){
		int tem=0;
		for (int i=1; i<=n; i++){
			memset(c,0,sizeof c);
			memset(vis,0,sizeof vis);
			func(i);
			for (int i=0; i<=m; i++){
				if (c[i]==0){
					tem+=c[i];
					break;
				}
			}
		}
		ans=max(ans,tem);
		return;
	}
	for (int i=0; i<=n; i++){
		w[now]=i;
		dfs(now+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1; i<=n; i++) v[i].clear();
		for (int i=1; i<n; i++){
			cin>>f[i];
			t[f[i]]++;
			v[f[i]].push_back(i);
		}
	}
	dfs(1);
	cout<<ans;
	return 0;
}

