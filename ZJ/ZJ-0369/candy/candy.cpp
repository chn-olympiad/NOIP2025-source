#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll,ll> pll;

const int MAXN = 100005;

pll a[MAXN];

ll n,m;

ll pre[MAXN];

ll read()
{
	int f = 1;
	ll res = 0;
	char c = getchar();
	while(c < '0' || c > '9')
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	while('0' <= c && c <= '9')
	{
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res * f;
}

bool cmp1(pll x,pll y)
{
	return (x.first + x.second) < (y.first + y.second);
}

bool cmp2(pll x,pll y)
{
	return x.first < y.first;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n = read();
	m = read();
	
	for(int i = 1;i <= n;i++)
	{
		a[i].first = read();
		a[i].second = read();
	}
	
	if(n == 1)
	{
		printf("%lld",2 * (m / (a[1].first + a[1].second)) + ((m % (a[1].first + a[1].second)) >= a[1].first));
		return 0;
	}
	
	sort(a + 1,a + 1 + n,cmp1);
	sort(a + 2,a + 1 + n,cmp2);
	
//	///////////////////////////////////////
//	
//	cerr<<"----------------\n";
//	
//	for(int i = 1;i <= n;i++)
//		cerr<<a[i].first<<" "<<a[i].second<<"\n";
//	
//	
//	
//	///////////////////////////////////////
	
	ll ans = 2 * (m / (a[1].first + a[1].second)) + ((m % (a[1].first + a[1].second)) >= a[1].first);
	
//	cerr<<ans<<"--\n";
	
	for(int i = 2;i <= n;i++)
		pre[i] = pre[i - 1] + a[i].first;
	
//	for(int i = 1;i <= n;i++)
//		cerr<<pre[i]<<" ";
//	cerr<<"\n";
//	
//	cerr<<"----------------\n";
	
	ll used = (m / (a[1].first + a[1].second)) * (a[1].first + a[1].second) + (((m % (a[1].first + a[1].second)) >= a[1].first) ? a[1].first : 0);
	
//	cerr<<used<<"--\n";
	
	ll pos = lower_bound(pre + 1,pre + 1 + n,m - ans) - pre - 1;
	if(pre[pos] > m - ans) pos--;
	
	if(used + pre[pos] <= m)
	{
		ans += (pos - 1);
		used += pre[pos];
	}
	
//	cerr<<used<<"--\n";
//	assert(used <= m); 
	
	
	ll ptr = 2;
	ll c = 1;
	ll ma = 0;
	ll f = ((m % (a[1].first + a[1].second)) >= a[1].first); // last buy fi ? 
	ll tmprem = m - used + (f ? a[1].first : a[1].second);

	
	while(ptr <= n)
	{
		ll tmpcnt = ans - c;
		if(tmpcnt < 0) break;
		
		while(pre[ptr] < tmprem && ptr <= n + 1)
			ptr++;
		if(ptr >= n + 1) break;
		
//		cerr<<"--"<<tmprem<<" "<<tmpcnt<<" "<<ptr<<"\n";
		
		if(pre[ptr] > tmprem) ptr--;
		
		tmpcnt += (ptr - 1);
		if(ma < tmpcnt) ma = tmpcnt;
		c++;
		f ^= 1;
		tmprem += (f ? a[1].first : a[1].second);
	}
	
	if(ans < ma) ans = ma;
	
	printf("%lld",ans);
	
	return 0;
}
