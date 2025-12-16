#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define bug(x) std::cerr << #x << " = " << x << std::endl;

const int N = 5e3 + 5, mod = 998244353;

int T, c, n, m, a[N];
LL dp[N << 1], jc[N], inv[N], km[N];
struct node
{
	int a, w, id;
	double val;
} p[N];

bool cmp1(node i, node k)
{
	if(i.val != k.val) return i.val > k.val;
	if(i.a != k.a) return i.a > k.a;
	return i.id < k.id;
} 

bool cmp2(node i, node j)
{
	if(i.a != j.a) return i.a > j.a;
	return i.id < j.id;
}

void solve1()
{
	scanf("%d%d", &n, &m);
	for(int i = 0; i < n; i++)
		scanf("%d", &a[i]);
	
	LL ans = 0;
	for(int i = 0; i < (1 << n); i++)
	{
		LL sum = m,cash = 0;
		for(int j = 0; j <= m; j++) dp[j] = -1e9;
		dp[0] = 0; 
		
		for(int j = 0; j < n; j++)
		{
			p[j].a = a[j];
			p[j].id = j;
		}
		
		for(int j = 0; j < n; j++)
		{
			if(i & (1 << j)) p[j].w = 2;
			else p[j].w = 1;
			p[j].val = p[j].a * 1.0 / p[j].w;
		}
		
		sort(p, p + n, cmp1);
		
		for(int j = 0; j < n; j++)
		{
			if(sum >= p[j].w)
			{
				sum -= p[j].w;
				cash += p[j].a; 
			}
			for(int k = m; k >= p[j].w; k--)
				dp[k] = max(dp[k], dp[k - p[j].w] + p[j].a); 
		}
		
		LL maxn = 0;
		for(int i = 0; i <= m; i++) maxn = max(maxn, dp[i]);
		if(maxn == cash) ans = (ans + 1) % mod;	
	}
	
	printf("%lld\n", ans);	
}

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

void solve2()
{
	int max1 = 0, max2 = 0, id1 = 0, id2 = 0;  
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++)
	{
		scanf("%d", &a[i]);
		if(a[i] > max1)
		{
			max1 = a[i];
			id1 = i;
		}
		else if(a[i] > max2)
		{
			max2 = a[i];
			id2 = i;
		}
	}
	
	km[1] = 2;
	for(int i = 2; i <= n; i++)
		km[i] = (km[i - 1] * 2) % mod;
	
	LL ans = 0;
	LL k = a[id1] >> 1, cnt = 0;
	for(int j = 1; j <= n; j++)
	{
		if(j == id1) continue;
		if(a[j] <= k) cnt++;    
	}
	ans = (ans + km[cnt]) % mod; 
	
	for(int i = 1; i <= n; i++)
		for(int j = j + 1; j <= n; j++)
		{
			LL k = a[i] + a[j], cnt = 0;
			LL mins, idx;
			if(a[i] > a[j]) 
			{
				mins = a[j];
				idx = j;
			}
			else 
			{
				mins = a[i];
				idx = i;
			}
			for(int l = 1; l <= n; l++)
			{
				if(l == i || l == j) continue;
				if(a[l] > k)
				{
					cnt = 0;
					break;
				}
				else if(a[l] < mins || (a[l] == mins && idx < l)) cnt++;
				else if((a[l] << 1) > mins || ((a[l] >> 1) == mins && (l < idx))) 
				{
					cnt = 0;
					break;
				}
			}
			ans = (ans + km[cnt]) % mod;
		}
	
	printf("%lld\n", ans);		
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%d%d", &c, &T);
	while(T--)
	{
		if(c >= 1 && c <= 5) solve1(); 
		else solve2();	
	}
	
}
