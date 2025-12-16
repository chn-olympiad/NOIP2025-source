#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e4 + 7;
int n,m,a[N],fa[N],cnt[N],dep[N];
void solve()
{
	cin >> n >> m;
	for(int i = 1;i <= n;++i) fa[i] = i,cnt[i] = 0;
	dep[1] = 0;
	for(int i = 1,x;i < n;++i)
	{
		cin >> x;
		++cnt[x];
		fa[i + 1] = x;
		dep[i + 1] = dep[x] + 1;
	}
	if(m == 1) cout << n + 1 << '\n';
	else 
	{
		int res = 0;
		for(int i = 1;i <= n;++i) res += cnt[i];
		cout << res << '\n';
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--)
	solve();
	return 0;
}
