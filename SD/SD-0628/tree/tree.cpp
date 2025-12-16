#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 10005,M = 998244353;
int t,n,m,p[N],a[N],ans;
bool book[N];
vector<int>vec[N];
void check(int u)
{
	book[a[u]] = 1;
	for (int i: vec[u])
		check(i);
}
void dfs(int u)
{
	if (u == n+1)
	{
		int num = 0;
		for (int j = 1; j <= n; j++)
		{
			for (int l = 0; l <= n; l++)
				book[l] = 0;
			check(j);
			for (int l = 0; l <= n; l++)
				if (!book[l])
				{
					num += l;
					break;
				}
		}
		ans = max(ans,num);
		return;
	}
	for (int i = 0; i < n; i++)
	{
		a[u] = i;
		dfs(u+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i < n; i++)
		{
			cin >> p[i];
			vec[p[i]].push_back(i+1);
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
/*
0 1
5 2
569094884 314776864 314776864 254318020 284547442
*/
/*
0 1
5 5
6 5 4 3 3
*/
/*
1 2 1 1 1  5 6
1 1 2 1 1  5 6
2 2 2 1 1  5 6
2 2 1 2 1  5 6
2 1 2 2 1  5 6
1 2 2 2 1  
2 2 1 1 2
2 1 2 1 2
1 2 2 1 2
*/
/*
0 5
5 3
1 1 2 3 4
5 2
1 4 3 2 0
5 4
1 3 4 2 2
5 3
1 1 2 4 5
5 5
4 2 3 5 5
31
30
29
32
31
*/
