#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5 , M = 2050;
int n , q , a[N];
ll pre[N]; ull ans[M];
struct Qu{int l , r , id;}qu[M];
bool operator < (const Qu &a , const Qu &b){return a.l < b.l;}
namespace BF
{
	const int N = 3005 , K = (1 << 13) + 5;
	ll m , tr[N][K];
	void Calc(int len)
	{
		auto sum = [&](int r){return pre[r] - (r > len ? pre[r - len] : 0);};
		deque<int>dq;
		for(int j = len ; j <= n ; j++)
		{
			if(j > len)
			{
				tr[j - len][m + len] = sum(dq.front());
			}
			while(!dq.empty() && sum(j) > sum(dq.back()))dq.pop_back();
			dq.push_back(j);
			while(!dq.empty() && dq.front() < j - len + 1)dq.pop_front();
		}
		for(int j = n - len + 1 ; j <= n ; j++)
		{
			while(!dq.empty() && dq.front() < j)dq.pop_front();	
			tr[j][m + len] = sum(dq.front());
		}
	}
	void Build(int x)
	{
		for(int i = m - 1 ; i >= 1 ; i--)
			tr[x][i] = max(tr[x][i * 2] , tr[x][i * 2 + 1]);
	}
	ll Query(int x , int l , int r)
	{
		// ll res = -1e18L;
		// for(int i = l ; i <= r ; i++)
		// 	res = max(res , tr[x][m + i]);
		ll ans = -1e18L;
		l = l + m - 1 , r = r + m + 1;
		for(; l ^ r ^ 1 ; l >>= 1 , r >>= 1)
		{
			if(~l & 1)ans = max(ans , tr[x][l ^ 1]);
			if(r & 1)ans = max(ans , tr[x][r ^ 1]);
		}
		// cerr << res << " " << ans << "\n";
		return ans;//res;
	}
	void Solve()
	{
		m = 1 << (__lg(n + 5) + 1);
		// cerr << "BF " << m << "\n";
		memset(tr , 0xc0 , sizeof tr);
		for(int len = 1 ; len <= n ; len++)
			Calc(len);
		for(int i = 1 ; i <= n ; i++)
			Build(i);
		for(int i = 1 ; i <= q ; i++)
		{
			auto [L , R , id] = qu[i];
			ll tmp = 0;
			for(int j = 1 ; j <= n ; j++)
				tmp ^= (ull)j * Query(j , L , R);
			ans[id] = tmp;
		}
		return ;
	}
}
namespace A
{
	ll res[N];
	void Solve()
	{
		sort(qu + 1 , qu + q + 1);
		for(int i = 1 ; i <= q ; i++)
		{
			int len = qu[i].l;
			auto sum = [&](int r){return pre[r] - (r > len ? pre[r - len] : 0);};
			deque<int>dq;
			for(int j = len ; j <= n ; j++)
			{
				if(j > len)
				{
					res[j - len] = sum(dq.front());
				}
				while(!dq.empty() && sum(j) > sum(dq.back()))dq.pop_back();
				dq.push_back(j);
				while(!dq.empty() && dq.front() < j - len + 1)dq.pop_front();
			}
			for(int j = n - len + 1 ; j <= n ; j++)
			{
				while(!dq.empty() && dq.front() < j)dq.pop_front();	
				res[j] = sum(dq.front());
			}
			// cerr << len << ":";
			// for(int j = 1 ; j <= n ; j++)
			// 	cerr << res[j] << " \n"[j == n];
			ull tmp = 0;
			for(int j = 1 ; j <= n ; j++)
				tmp ^= (ull)j * res[j];
			ans[qu[i].id] = tmp;
		}
		return ;
	}
}
int main()
{
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	cin >> n;
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	cin >> q;
	for(int i = 1 ; i <= q ; i++)
	{
		cin >> qu[i].l >> qu[i].r;
		qu[i].id = i;
	}
	for(int i = 1 ; i <= n ; i++)
		pre[i] = pre[i - 1] + a[i];
	// A::Solve();
	if(n <= 3000)
		BF::Solve();
	else A::Solve();
	for(int i = 1 ; i <= q ; i++)
		cout << ans[i] << "\n";
	return 0;
}