#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 5;

struct node{
	int x,y,sum,id;
}a[N],b[N];

int sum[N];

bool cmp1(node x,node y)
{
	return (x.sum < y.sum);
}

bool cmp2(node x,node y)
{
	return (x.x < y.x);
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin >> n >> m;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
		a[i].sum = a[i].x + a[i].y;
		b[i] = a[i];
	}
	int ans = 0;
	sort(a + 1,a + n + 1,cmp1);
	sort(b + 1,b + n + 1,cmp2);
	for (int i = 1;i <= n;i++)
		sum[i] = sum[i - 1] + b[i].x;
	for (int i = 0;i <= n;i++)
		if (m >= sum[i]) ans = max(ans,i + 2 * ((m - sum[i]) / a[1].sum));
	cout << ans << endl;
	return 0;
}
