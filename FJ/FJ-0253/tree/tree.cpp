#include <bits/stdc++.h>
using namespace std;

const int maxN = 1000;

int n,m;
vector<int> to[maxN];
int f[maxN][maxN];
int siz[maxN];
long long res = 0;
void addedge(int u,int v)
{
	to[u].push_back(v);
	to[v].push_back(u);
	return;
}
void dfs(int u,int fa)
{
	siz[u] = 1;
	for(int p : to[u])
		if(p != fa)
		{
			dfs(p,u);
			siz[u] += siz[p];
		}
	if(siz[u] == 1)
	{
		f[u][1] = 1;
		return;
	}
	cout << u << endl;
	for(int i = 1; i <= siz[u]; i++)
	{
		f[u][i] = i;
		int tmp[maxN] = {0};
		for(int p : to[u])
		{
			if(p == fa)
				continue;
			for(int j = i; j <= siz[p]; j++)
				tmp[p] = max(tmp[p],f[p][j]);
			f[u][i] += tmp[p]; 
			cout << tmp[p] << ' ';
		}
		cout << endl;
		int res = -100000000;
		for(int p : to[u])
			if(p != fa)
				res = max(res,f[p][i] - tmp[p]);
		f[u][i] += res;
	}//孩子Mex为i的可能性
	for(int i = siz[u]; i >= 1; i--)
		f[u][i] = max(f[u][i],f[u][i - 1] + 1); 
	return;
} 
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	int p;
	for(int i = 2; i <= n; i++)
	{
		cin >> p;
		addedge(i,p);
	}
	dfs(1,0);
	int ans = 0;
	for(int i = 1; i <= n; i++)
		ans = max(ans,f[1][i]);
	for(int i = 1; i <= n; i++)
	{
		cout << siz[i] << endl;
		for(int j = 0; j <= siz[i]; j++)
			cout << f[i][j] << ' ';
		cout << endl;
	}
	cout << ans << '\n';
	return 0; 
} 
