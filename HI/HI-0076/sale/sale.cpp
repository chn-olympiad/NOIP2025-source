#include<bits/stdc++.h>
using namespace std;

void run();

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	run();
	return 0;
}

int c, t;
int constexpr MOD = 998244353;

void tst();

void run()
{
	scanf("%d", &c);
	scanf("%d", &t);
	for(int i = 0; i < t; ++i)
	{
		tst();
	}
}

int pow2(int p)
{
	if(p < 0)
	{
		return 1;
	}
	long long int anx = 1, b = 2;
	while(p)
	{
		if(p & 1)
		{
			anx = anx * b % MOD;
		}
		b = b * b % MOD;
		p = p / 2;
	}
	return anx;
}

int n, m, a[5002];

void n_is_2();

void n_is_c();

bool cek(int);

void tst()
{
	scanf("%d", &n);
	scanf("%d", &m);
	for(int i = 0; i < n; ++i)
	{
		scanf("%d", a + i);
	}	
	
	if(m == 2)
	{
		n_is_2();
		return;
	}
	if(m == n + n - 1)
	{
		n_is_c();
		return;
	}
	
	int ans = 0;
	for(int i = 0; i < (1 << n); ++i)
	{
		if(cek(i))
		{
			ans = ans + 1;
			//cout << "ok!" << i << flush;
		}
	}
	printf("%d\n", ans);
}

void n_is_2()
{
	int worries = 0;
	sort(a, a + n, greater<int>());
	a[n] = 0;
	
	for(int p1 = 1; p1 < n; ++p1)
	{
		if(a[p1] * 2 <= a[0])
		{
			break;
		} 
		for(int p2 = p1 + 1; p2 <= n; ++p2)
		{
			if(a[p1] + a[p2] < a[0])
			{
				worries += pow2(n - p2 - 1);
				worries %= MOD;
				//printf("cw: %d %d\n", p1, p2);
				//printf("cw: %d %d\n", a[p1] + a[p2] , a[0]);
			}
		}
	}
	
	int ans = (pow2(n) + MOD - worries) % MOD;
	printf("%d\n", ans);
}

void n_is_c()
{
	printf("%d\n", pow2(n));
}

bool cek(int w)
{
	vector<int> p1, p2;
	for(int i = 0; i < n; ++i)
	{
		if(w & (1 << i))
		{
			p1.push_back(a[i]);
		}
		else
		{
			p2.push_back(a[i]);
		}
	}
	p1.push_back(0);
	p2.push_back(0);
	sort(p1.begin(), p1.end(), greater<int>());
	sort(p2.begin(), p2.end(), greater<int>());
	
	int pri = m;
	auto i1 = p1.begin(), i2 = p2.begin();
	
	while(pri > 1)
	{
		if(2* *i1 > *i2 && i1 != p1.end())
		{
			pri -= 1;
			i1++;
		} 
		else if (i2 != p2.end())
		{
			pri -= 2; 
			i2++;
		}
		else
		{
			break;
		}
	}
		
	if(i1 == p1.begin() || i2 == p2.end())
	{
		return true;
	}
	
	if(pri > 0 && *i2 > *i1 + *(i1 - 1))
	{
		//printf("w: %d \n", w);
		return false;
	}
	
	return true;
}

// Fuck CCF
// Love from Hainan 

