#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define in read()
#define out putchar('\n')
#define space putchar(' ')

ll read()
{
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
		if(c=='-') f=-1;
	while(c>='0'&&c<='9')
		k=k*10+c-'0', c=getchar();
	return k*f;
}

void print(ll x)
{
	if(x<0) putchar('-'), x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10), putchar(x%10+'0');
	return;
}

struct _CANDY
{
	ll f,s;
	bool operator<(const _CANDY&a)
	{
		if(f+s==a.f+a.s)
			return f<a.f;
		return f+s<a.f+a.s;
	}
} cdy[100009];

ll n,m,ans=0;
vector<ll> cdf;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in, m=in;
	for(int i=1;i<=n;i++)
	{ 
		cdy[i].f=in, cdy[i].s=in;
		cdf.push_back(cdy[i].f); 
	} 
	sort(cdy+1,cdy+n+1);
	sort(cdf.begin(),cdf.end());
	ll g=cdy[1].f+cdy[1].s;
//	print(g), out;
	ans=(m/g)*2;
//	print(ans), out;
	ll ys=m%g,sum=0,lsum=0,cnt=0,add=0,i=0;
//	print(ys), out;
	while(cnt+cdf[i]<=ys)
	{
		cnt+=cdf[i];
		sum++;
//		print(cdf[i]), space, print(sum), space, print(cnt), out;
		i++;
	}
	if(sum-lsum<2)
	{
		print(ans+sum), out;
		return 0;
	}
	ys+=g, add++;
//	print(add), out;
	for(;i<n&&sum-lsum>=2&&ys<=m;ys+=g,add++)
	{
		lsum=sum;
		while(cnt+cdf[i]<=ys&&i<n)
		{
			cnt+=cdf[i];
			sum++;
//			print(cdf[i]), space, print(sum), space, print(cnt), out;
			i++;
		}
//		print(ys), space, print(sum), space, print(lsum), space;
//		print(add), out;
	}
//	print(add), out;
//	if(i==n) print(ans-2*add+lsum), out;
	print(ans-2*(add-2)+lsum), out;
	return 0;
}
