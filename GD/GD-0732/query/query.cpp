#include<algorithm>
#include<iostream>
#include<climits>
#include<cstdio>
namespace io
{
	void read()
	{
		return;
	}
	template<typename nowtype,typename ...nexttype>
	void read(nowtype &now,nexttype &...next)
	{
		now=0;
		char c=getchar();
		bool sign(false);
#define isdigit(c) ((c)>='0'&&(c)<='9')
		while(!isdigit(c)){if(c=='-') sign=true;c=getchar();}
		while(isdigit(c)){now=(now<<1)+(now<<3)+(c^48);c=getchar();}
#undef isdigit
		if(sign) now=(~now)+1;
		read(next...);
	}
	template<typename nowtype>
	void write(nowtype now,char end='\n')
	{
		if(now<0) putchar('-');
		int c[40],top(0);
#define abs(x) ((x)<0?-(x):(x))
		do c[top++]=abs(now%10),now/=10;while(now);
#undef abs
		while(top) putchar(c[--top]+48);
		putchar(end);
	}
	template<typename nowtype,typename ...nexttype>
	void write(nowtype now,char sep,nexttype ...next)
	{
		if(now<0) putchar('-');
		int c[40],top(0);
#define abs(x) ((x)<0?-(x):(x))
		do c[top++]=abs(now%10),now/=10;while(now);
#undef abs
		while(top) putchar(c[--top]+48);
		putchar(sep);
		write(next...);
	}
}
using namespace io;
namespace Sol
{
	typedef long long ll;
	typedef unsigned long long ull;
	const int const1=1e5+10;
	ll a[const1],p[const1];
	ull ans(0);
	void solve()
	{
		int i,j,it,n,q,l,r;
		ll k;
		read(n);
		for(i=1;i<=n;++i) read(a[i]);
		for(i=1;i<=n;++i) p[i]=p[i-1]+a[i];
		read(q);
		while(q--)
		{
			read(l,r);
			ans=0;
			for(it=1;it<=n;++it)
			{
				k=LONG_LONG_MIN;
				for(i=l;i<=r;++i)
				{
					for(j=std::max(1,it-i+1);j<=std::min(n-i+1,it);++j)
					{
						k=std::max(k,p[j+i-1]-p[j-1]);
					}
				}
				ans^=(ull)k*it;
			}
			write(ans);
		}
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	Sol::solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
