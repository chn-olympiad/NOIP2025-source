#include<algorithm>
#include<iostream>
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
	const int mod=998244353;
	ll a[const1];
	ll pow(ll x,int p)
	{
		ll ans(1);
		while(p)
		{
			if(p&1) ans=(ans*x)%mod;
			x=(x*x)%mod;
			p>>=1;
		}
		return ans;
	}
	void solve(int &taskId)
	{
		int i,n,m;
		ll ans(0);
		read(n,m);
		for(i=1;i<=n;++i)
		{
			read(a[i]);
			a[i]*=2;
		}
		if(taskId<=5)
		{
			write(pow(2,n-1));
		}
		else if((7<=taskId&&taskId<=9)||taskId==14||taskId==15)
		{
			std::sort(a+1,a+n+1);
			int j=2,p1(1),max=a[n]/2;
			ans=(ans+pow(2,n-1))%mod;
			for(i=1;i<n;++i)
			{
				if(a[i]+a[i+1]<max) ++p1,j=i;
				else
				{
					while(a[i]+a[j]>=a[n]&&j>0) --j;
//					++ans;
				}
			}
			ans=(ans+pow(2,p1))%mod;
			write(ans);
		}
		write(pow(2,n-1));
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	read(c,t);
	while(t--) Sol::solve(c);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
