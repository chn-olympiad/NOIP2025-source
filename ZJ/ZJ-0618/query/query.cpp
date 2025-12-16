#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const ull mod = (ull)pow(2,64);//zheliqishishi:2^64-1
int n,a[50005],q,l,r,len;
long long now,pre[50005];
ull ans,sum,t;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	for (int i = 1;i <= q;i++)
	{
		ans = 0;
		cin >> l >> r;
		for (int op = 1;op <= n;op++)
		{
			sum = 0;
			now = -1e18;
			for (int le = l;le <= r;le++)
				for (int j = max(1,op - le + 1);j <= min(n - le + 1,op);j++)
				{
					now = max(pre[j + le - 1] - pre[j - 1],now);//kaozhemenandedongxirangwoquchulizhege??
				}
			//cout << now * op << endl;
			if (now < 0)
				ans ^= op * (now + mod + 1) % mod;
			else
				ans ^= op * now;
		}
		cout << ans << endl;
	}
}
//5pts