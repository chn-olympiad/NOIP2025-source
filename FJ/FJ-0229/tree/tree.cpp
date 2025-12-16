#include <bits/stdc++.h>
using namespace std;
vector <int> e[N];
int n,m;
void dfs(int u,int fa)
{
	for(auto v:e[u])
	{
		if(v==fa) continue;
		siz[v] = siz[u];
	}
} 
void sol()
{
	cin >> n >> m;
	for(int i=1,p;i<=n;i++)
	{
		cin >> p;
		e[p].push_back(i);
	}
	
}
int main()
{
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	
	return 0;
}
