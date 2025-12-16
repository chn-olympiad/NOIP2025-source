#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define bug(x) std::cerr << #x << " = " << x << std::endl;

const int N = 5e4 + 5; 

int n, a[N], ql, q[N], hh = 0, tt = 1;
LL s[N], k[N];

LL pow3(LL x, int y)
{
	LL t = 1;
	while(y)
	{
		if(y & 1) t = (t * x) % mod;
		y >>= 1;
		x = (x * x) % mod;
	}
	return t;
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	LL mod = (2, 64);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
			
	scanf("%d", &ql);
	int l, r;
	while(ql--)
	{
		scanf("%d%d", &l, &r);
		LL ans = 0;
		for(int i = 1; i <= n; i++)
		{
			while(hh <= tt && q[hh] > i - l) hh++;
			while(hh <= tt && s[q[tt]] > s[i]) tt--;
			q[++tt] = i;
			for(int j = i - l + 1; j <= i; j++)
				k[i] = max(k[i], s[i] - s[q[hh]]); 
		}
		
		for(int i = 1; i <= n; i++)
			ans = (ans ^ ((i * k[i]) % mod));
			
		printf("%lld\n", ans);	
	}
	
	return 0;	
}
