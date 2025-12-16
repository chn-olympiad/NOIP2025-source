#include <bits/stdc++.h>
using namespace std;
struct str
{
	int a, x;//a为原价，x为折扣后价
}s[100001];
bool cmp(str x, str y)
{
	if(x.x*y.a!=y.x*x.a)
	{
		return x.x*y.a>y.x*x.a;
	}
	return x.x>y.x;
}
long long mod = 998244353, fac[100001], ifac[100001];
long long fpow(long long a, long long b)
{
	if(b==-1)
	{
		return 0;
	}
	if(b==0)
	{
		return 1;
	}
	long long x = fpow(a, b/2);
	x=x*x%mod;
	if(b%2)
	{
		x=x*a%mod;
	}
	return x;
}
int y[100001];
int siz, a[100005];//表示二分长度和二分的值
int er(int x)//要二分<x的位置 
{
	int l = 1, r = siz, id = 0;
	while(l<=r)
	{
		int mid = (l+r)/2;
		if(a[mid]<x)
		{
			l=mid+1;
			id=mid;
		}
		else
		{
			r=mid-1;
		}
	}
	return id;
} 
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0]=ifac[0]=1;
	for(int i = 1; i<=100000; i++)
	{
		fac[i]=fac[i-1]*i%mod;
	}
	ifac[100000]=fpow(fac[100000], mod-2);
	for(int i = 99999; i>=1; i--)
	{
		ifac[i]=ifac[i+1]*(i+1)%mod;
	}
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int n, m;
		cin >> n >> m;
		for(int i = 1; i<=n; i++)
		{
			int x;
			cin >> x;
			s[i*2-1].x=s[i*2].x=x;
			s[i*2-1].a=1, s[i*2].a=2;
		}
		if(m==1)
		{
			cout << fpow(2, n) << endl;
			continue;
		}
		sort(s+1, s+2*n+1, cmp);
		siz=1;
		a[siz]=0;
		for(int i = 2*n; i>=1; i--)
		{
			if(s[i].a==1)
			{
				a[++siz]=s[i].x;
			}
			y[i]=0;
		}
		int id = 0, x = 0;
		for(int i = 1; i<=2*n; i++)
		{
			if(s[i].a==1)
			{
				id=i;
				x=s[i].x;
			}
			else if(id)
			{
				y[id]=(y[id]+fpow(2, er(s[i].x-x)-1))%mod;
			}
		}
		for(int i = 2*n; i>=1; i--)
		{
			int l = i;
			while(l!=1 && s[i].x==s[l-1].x && s[i].a==s[l-1].a)
			{
				l--;
				y[l]=y[i];
			}
			i=l;
		}
		long long ans = 0, num = 0;
		for(int i = 1; i<=2*n; i++)
		{
			if(num>=m-2 && y[i])
			{
				num--;
				ans=(ans+fac[num]*ifac[num-m+2]%mod*ifac[m-2]%mod*y[i]%mod)%mod;
				num++;
			}
			num++;
		}
		cout << (fpow(2, n)-ans+mod)%mod << endl;
	}
	return 0;
}
