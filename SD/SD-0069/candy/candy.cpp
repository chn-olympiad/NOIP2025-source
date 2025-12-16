#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
const int maxn = 1e5 + 10;
pii a[maxn];
int n,m;
bool cmp(pii x,pii y) {return x.fi + x.se < y.fi + y.se;}
int pre[maxn];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i].fi >> a[i].se;
	sort(a + 1,a + n + 1);
	int ans = 0,sum = 0;
	for(int i = 1;i <= n;i++)
		if(sum + a[i].fi <= m) 
		{
			sum += a[i].fi;
			ans++;
		}
	// 现在 ans 是最初每个只选一个
	// 考虑实际上只会选 x + y 最小的
	sort(a + 1,a + n + 1,cmp); 
	sort(a + 2,a + n + 1);
	pre[1] = 0;
	for(int i = 2;i <= n;i++) pre[i] = pre[i - 1] + a[i].fi; 
	for(int i = 1;i <= n;i++)
	{
		if(pre[i] > m) break;
		int s = m - pre[i]; // 当前有多少给第一个
		int cnt = s / (a[1].fi + a[1].se); // 取多少个
		int res = i - 1;
		res += cnt * 2;
		s %= (a[1].fi + a[1].se); 
		res += (s >= a[1].fi);
		ans = max(ans,res);
	}
	cout << ans;
	return 0;
}
