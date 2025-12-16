#include <bits/stdc++.h>
using namespace std;
int a[100005], minn=2e9+1;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	cin >> n >> m;
	for(int i = 1; i<=n; i++)
	{
		int x;
		cin >> a[i] >> x;
		minn=min(minn, a[i]+x);
	}
	long long ans = m/minn*2;
	sort(a+1, a+n+1);
	for(int i = 1; i<=n; i++)
	{
		m-=a[i];
		if(m<0)
		{
			break;
		}
		ans=max(ans, i+m/minn*2);
	}
	cout << ans << endl;
	return 0;
}
