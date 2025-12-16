#include<bits/stdc++.h>
using namespace std;
const long long N = 5e3+100;
const long long mod = 998244353;
long long C,T;
long long n,m;
long long a[N];
long long ans = 0;
struct node
{
	long long v,d,w;
}f[N];
long long qpow(long long x,long long time)
{
	if(time == 0) return 1;
	if(time == 1) return x;
	long long res = qpow(x,time/2);
	if(time&1) return (((res*res)%mod)*x)%mod;
	return (res*res)%mod;
}
long long binary_search(long long kk)
{
	long long l = 1,r = n,mid;
	while(l < r)
	{
		mid = ((l+r)>>1);
		if(a[mid] >= kk)
		{
			r = mid;
		}
		else
		{
			l = mid+1;
		}
	}
	return r-1;
}
bool cmp(node aa,node bb)
{
	return aa.d < bb.d;
}
void dfs(long long now)
{
	if(now == n+1)
	{
		long long lm = m;
		for(long long i = 1;i <= n;i++)
		{
			f[i].d = f[i].v/f[i].w;
		}
		sort(f+1,f+1+n,cmp);
		for(long long i = n;i >= 1;i--)
		{
			if(lm == 2 && f[i].w == 1 && f[i-1].w == 2)
			{
				for(long long j = i-2;j >= 1;j--)
				{
					if(f[j].w == 1 && f[j].v + f[i].v < f[i-1].v) 
					{
						ans--;
						break;
					}
				}
			}
			if(lm >= f[i].w)
			{
				lm -= f[i].w;
			}
		}
		ans++;
		return;
	}
	f[now].w = 1;
	dfs(now+1);
	f[now].w = 2;
	dfs(now+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> m;
		for(long long i = 1;i <= n;i++)
		{
			cin >> a[i];
			a[i] *= 2;
		}
		if(C == 16)
		{
			cout << qpow(2,n) << '\n';
			continue;
		}
		sort(a+1,a+n+1);
		ans = qpow(2,n);
		if((C >= 7 && C <= 9) || (C >= 14 && C <= 15))
		{
			for(long long j = n;2*a[j] >= a[n];j--)
			{
				long long k = (j==n?n-1:n);
//				if(j != n) ans-=qpow(2,j-2);
				long long ii = binary_search(a[k]-a[j]);//i<k-j
				if(ii && a[ii] + a[j] < a[k]) 
				{
					for(long long dd = ii;2*a[dd] > a[ii];dd--)
					{
						ans-=qpow(2,dd-1);
					}
//					cout << ii << k << j;
				}
				ans = ((ans+mod)%mod+mod)%mod;
			}
			cout << ans << '\n';
		}
		else
		{
			ans = 0;
			for(long long i = 1;i <= n;i++)
			{
				f[i].v = a[i];
			}
			dfs(1);
			cout << ans << '\n';
		}
//		cout << qpow(2,20) << '\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
