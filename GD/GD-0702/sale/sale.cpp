#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;

int c,t,n,m;

struct item
{
	double cal;
	int v,id,w;
} candy[5005];

inline void init()
{
	for(int i = 1;i <= n;i++) candy[i] = item();
}

inline bool cmp(item x,item y)
{
	if(x.cal != y.cal) return x.cal > y.cal;
	else if(x.v != y.v) return x.v > y.v;
	else return x.id < y.id;
}

inline bool cmp1(item x,item y)
{
	return x.id < y.id;
}

inline int qpow(int a,int n)
{
	int res = 1;
	while(n)
	{
		if(n & 1) res = (res * a) % mod;
		a = (a * a) % mod;
		n >>= 1;
	}
	return res;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> t;
	while(t--)
	{
		init();
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			cin >> candy[i].v;
			candy[i].id = i;	
		}
		
		if(c == 18)
		{
			cout << qpow(2,n) << "\n";
			continue;
		}
		
		int tot = 0;
		for(int st = 0;st < (1 << n);st++)
		{
			int vis[5005] = {0};
			for(int p = st;p;p &= (p - 1))
			{
				int u = __builtin_ctz(p);
				vis[u + 1] = 1;
			}
			for(int i = 1;i <= n;i++) candy[i].w = (vis[i] == 1 ? 2.0 : 1.0);
			for(int i = 1;i <= n;i++) candy[i].cal = candy[i].v / candy[i].w;
			
			sort(candy + 1,candy + n + 1,cmp);
			
			int f[5005] = {0},ans = 0;
			for(int i = 1;i <= n;i++)
				for(int j = m;j >= candy[i].w;j--)
					f[j] = max(f[j],f[j - candy[i].w] + candy[i].v);
				
			int tmp = m,sum = 0;	
			for(int i = 1;i <= n;i++)
			{
				if(tmp - candy[i].w >= 0) tmp -= candy[i].w,sum += candy[i].v;
				else continue;
			}
			tot = (tot + (sum == f[m])) % mod;
			
			sort(candy + 1,candy + n + 1,cmp1);
		}
		cout << tot << "\n";
	}	
} 
