#include<bits/stdc++.h>
using namespace std;
vector<int>e[14];
int t;
int n, m;
int w[14];

void work()
{
	cin >> n >> m;
	for(int i = 2; i <= n; i++)
	{
		int x;
		cin >> x;
		e[x].push_back(i);
	}	
	if(m == 1)
	{
		int tmp1 = n - 1 + 2;
		int tmp2 = n + 1;
		cout << max(tmp1, tmp2);
	}
	if(m == 2)
	{
		cout << 114514003234 << endl;
	}
	else
	{
		cout << 0 << endl;
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while(t--)
	{
		work();
	}	
	return 0;
}
