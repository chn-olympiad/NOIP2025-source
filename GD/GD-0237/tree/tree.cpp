#include<bits/stdc++.h>
using namespace std;

//-D_DEBUG_GLIBCXX
#define ll long long
#define INF 0x3f3f3f3f
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k++)
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector
#define endl '\n'
#define sz(a) ((int)a.size())
#define rof(k,a,b) for (int k = a;k >= b;k--)

const int N = 8e3+5;

int n , m; 
vector<int> v[N];
int siz[N],son[N];
int f[N],g[N];
void dfs(int x)
{
	siz[x] = 1;
	son[x] = 0;
	for (auto y : v[x])
	{
		dfs(y);
		siz[x] += siz[y];
		if (siz[y] > siz[son[x]]) son[x] = y;
	}
	f[x] = f[son[x]] + siz[x];
	g[x] = siz[son[x]] + 1;
	for (auto y : v[x])
	{
		if (y == son[x])
		{
			g[x] += f[y];
		}
		else{
			g[x] += g[y];
		}
	} 
//	cout << x << ' ' << g[x] << ' ' << f[x] << endl;
}

void solvemain()
{
	cin >> n >> m;
	rep(i,1,n) v[i].clear();
	for (int i = 2;i <= n;i++)
	{
		int p;cin >> p;
		v[p].pb(i);
	}
	dfs(1);
	cout << g[1] << endl;
//	cout << endl;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;t = 1;cin >> t;
	while (t--)
	{
		solvemain();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
13 12
1 2 2 2 3 5 4 4 3 4 3 4

*/

