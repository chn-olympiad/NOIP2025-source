//有分就行好吧 
#include<bits/stdc++.h>
#define get_r cerr << '\n' << (&Med-&Mst) / 1048576.0 << "MB\n";
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
bool Mst;
const int N = 5e4+10;
const ll INF = 1e18;
ll n, a[N], q;
ll L, R, l, r, len, k[N], pre[N];
ull ans;
void sol2()//区间长度为定值 TLE
{
	len = L;
	for(int i = 1; i <= n; ++i)
	{
		r = i;
		l = r - len + 1;
		while(l <= r && l <= i && r <= n)
		{
			k[i] = max(k[i], pre[r] - pre[l-1]);
			l++;
			r++;
		}
	}
	for(int i = 1; i <= n; ++i)
	{
		ll res = (i * k[i]);
		ans ^= res;
	}
	cout << ans << '\n';
}
void sol3()//L <= R <= 32
{
	for(int i = 1; i <= n; ++i)
	{
		for(int len = L; len <= R; ++len)
		{
			l = 1;
			r = l + len - 1;
			while(r < i)
			{
				r++;
				l++;
			} 
			while(l <= r && l <= i && r <= n)
			{
//				cout << pre[r] - pre[l-1] << '\n';
//				cout << l << ' ' << r << ' ' << len << '\n';
				k[i] = max(k[i], pre[r] - pre[l-1]);
				l++;
				r++;
			}
		}
//		cout << k[i] << ' ';
	}
	for(int i = 1; i <= n; ++i)
	{
		ll res = (i * k[i]);
		ans ^= res;
	}
	cout << ans << '\n';
}
void sol1()
{
	for(int i = 1; i <= n; ++i)
	{
		for(int len = L; len <= R; ++len)
		{
			r = i;
			l = r - len + 1;
			while(l <= r && l <= i && r <= n)
			{
//				cout << pre[r] - pre[l-1] << '\n';
				k[i] = max(k[i], pre[r] - pre[l-1]);
				l++;
				r++;
			}
		}
//		cout << k[i] << ' ';
	}
	for(int i = 1; i <= n; ++i)
	{
		ll res = (i * k[i]);
		ans ^= res;
	}
	cout << ans << '\n';
}
bool Med;
int main()
{
//	freopen("query1.in", "r", stdin);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> n;
	for(int i = 1; i <= n; ++i)
	{
		cin >> a[i];
		pre[i] = pre[i-1] + a[i];
//		cout << pre[i] << ' ';
	}
//	cout << '\n';
	cin >> q;
	while(q--)
	{
		ans = 0ull;
		for(int i = 1; i <= n; ++i) k[i] = -INF;
		cin >> L >> R;
		if(L == R) sol2();
		else if(R <= 32) sol3();
		else sol1();
//		cout << "---\n"; 
	} 
	return 0;
}

