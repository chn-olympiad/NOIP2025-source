#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int n,m;
int a[8001];
vector<int> e[8001];
vector<int> s[8001];

void dfs1(int u,int fa){
	s[u].push_back(a[u]);
	for (auto i:e[u]){
		if (i!=fa){
			dfs1(i,u);
			for (auto j:s[i]) s[u].push_back(j);
		}
	}
}

inline int calc(){
	for (int i=1;i<=n;i++) vector<int>().swap(s[i]);
	dfs1(1,0);
	for (int i=1;i<=n;i++){
		sort(s[i].begin(),s[i].end());
		s[i].erase(unique(s[i].begin(),s[i].end()),s[i].end());
	}
	int ans=0;
	for (int i=1;i<=n;i++){
		int p=0;
		for (auto j:s[i]){
			if (p!=j) break;
			p++;
		}
		ans+=p;
	}
	return ans;
}

int maxn;
void dfs(int dep){
	if (dep==n+1){
		maxn=max(maxn,calc());
		return;
	}
	for (int i=n-1;i>=0;i--){
		a[dep]=i;
		dfs(dep+1);
	}
}
// void dfs(int u,int fa,int lim){
// 	for (int j=n-1;j>=0;j--){
// 		a[u]=j;
// 		for (auto i:e[u]){
// 			if (i!=fa){
// 				dfs(i,u,n-1);
// 			}
// 		}
// 	}
// 	maxn=max(maxn,calc());
// }

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) vector<int>().swap(e[i]);
		for (int i=2;i<=n;i++){
			int u;
			cin>>u;
			// cout<<u<<" "<<i<<"\n";
			e[i].push_back(u);
			e[u].push_back(i);
		}
		maxn=0;
		dfs(1);
		// dfs(1,0,n-1);
		cout<<maxn<<"\n";
	}
	return 0;
}