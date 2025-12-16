#include<iostream>
#include<cstring>
#include<algorithm>
#include<stack>
#include<queue>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;

const int N = 8010;

struct node {
	int l, r, w;
};

int fa[4 * N];
int tr[4 * N];
vector<int> so[4 * N];

void builc(int u, int num)
{
	if(so[u].empty())
	{
		tr[u] = num;
		return;
	}
	for(int i = 0; i < so[u].size(); i++)
	{
		builc(so[u][i], i);
		tr[u] = max(tr[u], tr[so[u][i]] + 1);
	}
}

signed main()
{
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--)
	{
		memset(fa, 0, sizeof(fa));
		memset(so, 0, sizeof(so)); 
		int n, m;
		cin >> n >> m;
		fa[1] = 1;
		for(int i = 2; i <= n; i++)
		{
			cin >> fa[i]; 
			so[fa[i]].push_back(i);
			
		}
		builc(1, 0);
		for(int i = 1; i <= n; i++)
		{
			cout << tr[i] << " ";
		}
	}
	
}
