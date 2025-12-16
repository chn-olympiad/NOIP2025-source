#include<bits/stdc++.h>
using namespace std;
int t, n, m, size[8005], Smax[8005], s[8005], smax=0, ans=0, sizemax[8005];
bool vis[8005];
vector<int> tree[8005];
bool cmp(int x, int y){
	return size[x]>size[y];
}
void sizedfs(int u, int father){
	size[u]=1;
	for(int v : tree[u]){
		if(v==father)continue;
		sizedfs(v, u);
		size[u]+=size[v];
		if(size[v]!=1)sizemax[u]=max(sizemax[u], sizemax[v]+1);
		else sizemax[u]=max(sizemax[u], size[u]);
	}
}
void solve_1314(){
	sizedfs(1, 0);
	int smax=0;
	for(int v:tree[1]){
		ans+=size[v]+1;
		smax=max(smax, size[v]);
	}
	ans+=smax+1;
	cout << ans << endl;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		ans=0;
		memset(size, 0, sizeof(size));
		memset(Smax, -1, sizeof(Smax));
		memset(s, -1, sizeof(s));
		for(int i=1; i<=n; i++)tree[i].clear();
		for(int i=2; i<=n; i++){
			int fa;
			cin >> fa;
			tree[fa].push_back(i);
		}
		if(m<=2){
			solve_1314();
		}
		sizedfs(1, 0);
	}
	
	return 0;
}
