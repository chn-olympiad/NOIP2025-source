#include<bits/stdc++.h>
using namespace std;
//#define int long long
//const int mod=

int t;
int n,m;
vector<int>v[100];
int a[100];
int ans;
int p[100][100];

int work(int x) {
	int sum=0;
	for (int i=0; i<v[x].size(); i++) {
		int g=v[x][i];
		sum+=work(g);
		for (int i=0; i<n; i++) p[x][i]|=p[g][i];
	}
	p[x][a[x]]=1;
	int h=0;
	while (p[x][h]) h++;
	sum+=h;
	return sum;
}

void dfs(int u) {
	if (u>n) {
		for (int i=1; i<=n; i++)
			for (int k=0; k<n; k++) p[i][k]=0;
		ans=max(ans,work(1));
		return;
	}
	for (int i=0; i<n; i++)
		a[u]=i,dfs(u+1);
}

void solve() {
	scanf("%d%d",&n,&m);
	ans=0;
	for (int i=1; i<=n; i++)
		v[i].clear(),a[i]=0;
	for (int i=2; i<=n; i++) {
		int p;
		scanf("%d",&p);
		v[p].push_back(i);
	}
	dfs(1);
	printf("%d\n",ans);
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	scanf("%d",&t);
	while (t--) solve();

	return 0;
}

