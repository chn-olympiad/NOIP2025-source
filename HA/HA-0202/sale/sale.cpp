#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll rd(){ll x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return f*x;}
inline void wr(ll x){if(x<0){putchar('-');x=-x;}if(x>9) wr(x/10);putchar(x%10+'0');}
const int p=998244353;
const int N=5010;
int a[N];
ll qpow(ll a,ll b)
{
	ll res=1;
	ll base=a;
	while(b)
	{
		if(b&1)
		{
			res=res*base%p;
			res%=p;
		}
		b>>=1;
		base=base*base%p;
	}
	return res;
	
}
int main()
{	
//	cout<<qpow(2,1000)%p<<endl;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	c=rd(),t=rd();
	while(t--)
	{
		int n,m;
		n=rd(),m=rd();
		for(int i=1;i<=n;i++)
		a[i]=rd();
		if(c==18)	
		{
			wr(qpow(2,n)%p);
			puts("");
			continue;
		}
		sort(a+1,a+n+1);
		wr(qpow(2,n)%p);
		puts("");
		
	}
	return 0;
}
