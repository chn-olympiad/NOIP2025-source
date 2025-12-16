#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 7;
int n,q,a[N],sum[N],p[N];
string s;
void solve()
{
	s = "18446744013709551616";
	cin >> n;
	for(int i = 1;i <= n;++i) cin >> a[i];
	for(int i = 1;i <= n;++i) sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while(q--)
	{
		int L,R;
		cin >> L >> R;
		for(int i = 1;i <= n;++i) p[i] = 0;
		for(int j = L;j <= R;++j)
		for(int i = 1;i <= n;++i)
		{
			if(j + i - 1 >= n) p[i] = p[i - 1];
			else p[i] = max(p[i],max(p[i - 1],sum[j + i - 1] - sum[i - 1]));
		}
		for(int i = 1;i <= n;++i) p[i] *= i;
		int x = 0;
		for(int i = 1;i <= n;++i) x ^= p[i];
		if(x > 0)
		{
			cout << x << '\n';
			continue;
		}
		if(x < 0) x = -x;
		int y = x,cnt = 0,p = 0;
		while(y) y/=10,++cnt;
		for(int i = s.length() - 1,j = 1;i >= 0,j <= cnt + 1;--i,++j) p = p * 10 + (s[i] - '0');
		for(int i = 0;i < s.length() - cnt;++i) cout << s[i]; 
		cout << p - x << '\n';
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	int T
//	cin >> T;
//	while(T--);
	solve();
	return 0;
}
/*
4
2 4 ©\5 1
3
1 2
3 4
1 4
*/
