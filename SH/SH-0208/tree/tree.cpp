#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while (t--)
	{
		int n, m;
		cin >> n >> m;
		int a[4005];
		int cnt[4005];
		memset(cnt,0,sizeof(cnt));
		for (int i = 1; i < n; i++)
		{
			cin >> a[i];
			cnt[a[i]]++;
		}
		int ans = n;
		for (int i = 1; i <= n; i++)
		{
			if (cnt[a[i]]) ans+=cnt[a[i]];
		}
		cout << ans;
	}
	return 0;
}
