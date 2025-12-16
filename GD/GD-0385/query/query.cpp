#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int inf = 0x3f3f3f3f;
int n, a[50005], q;
ll pre[50005], s[50005], ans[50005];
void work(int x)
{
	for(int i=1;i<=n-x+1;i++)
	{
		s[i] = pre[i + x - 1] - pre[i - 1];
	}
	deque<int> q;
	for(int i=1;i<=n;i++)
	{
		while(q.size() && q.back() <= i - x)
		{
			q.pop_back();
		}
		if(i <= n - x + 1)
		{
			while(q.size() && s[q.front()] <= s[i])
			{
				q.pop_front();
			}
			q.push_front(i);
		}
		ans[i] = max(ans[i], s[q.back()]);
	}
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	pre[0] = 0;
	for(int i=1;i<=n;i++)
	{
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	while(q--)
	{
		int l, r;
		cin >> l >> r;
		memset(ans, ~inf, sizeof ans);
		for(int len=l;len<=r;len++)
		{
			work(len);
		}
		ull ANS = 0;
		for(int i=1;i<=n;i++)
		{
			ANS ^= (i * (ull)ans[i]);
		}
		cout << ANS << endl;
	}
	return 0;
}
