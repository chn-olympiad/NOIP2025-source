#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 1e5 + 10;
const int mod = 998244353;
int C, T; 
int n, m;
int a[N], b[N];
int ans;

bool cmp(int a1, int a2)
{
	return a1 > a2;
}

int find(int a[], int x)
{
	int l = 1, r = n;
	while(l <= r)
	{
		int mid = (l + r) >> 1;
		if(a[mid] == x)
		{
			return mid;
		}
		else if(a[mid] < x)
		{
			l = mid + 1;
		}
		else
		{
			r = mid - 1;
		}
	}
	return -1;
}
int pw(int x)
{
	int sum = 1, base = 2;
	while(x)
	{
		if(x & 1)
		{
			sum = (sum * base) % mod;
		}
		base *= base;
		x >>= 1;
	}
	return sum;
}

int Co(int n, int x)
{
	int j = 1;
	int sum = 1;
	for(int i = n;i >= n - x + 1;i --)
	{
		sum = sum * i / j % mod;
		j ++;
	}
	return sum;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> m;
		m *= 2;
		for(int i = 1;i <= n;i ++)
		{
			cin >> b[i];
			a[i] = b[i] * 2;
		}
		
		sort(a + 1, a + n + 1);
		sort(b + 1, b + n + 1);
		
		for(int i = n;i >= 1;i --)
		{
			int pa = upper_bound(a + 1, a + n + 1, b[i]) - a;
			if(a[pa] >= b[i] * 2) continue;
			int pr = find(a, b[i] * 2);
			for(int j = pa;j < pr;j ++)
			{
				int na = n - pa - 1;
				int nb = n - i;
				int rq = m - 5;
				if(rq <= 0)
				{
					if(nb) continue;
					ans = (ans + pw(i - 2)) % mod;
					continue;
				}
				
				int nt = na - nb;
				int lst = nt * 4 + nb * 2;
				if(lst > rq) continue;
				int nn = (lst - rq + 1) / 2;
				ans = pw(i - 2) * Co(nb, nn) % mod;
			}
		}
		cout << (pw(n) - ans + mod) % mod << endl;
	}
	return 0;
}

