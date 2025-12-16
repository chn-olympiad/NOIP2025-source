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
	struct candy
	{
		ll x,y;
	}cd[const1];
	bool cmp1(candy a,candy b)
	{
		return a.x+a.y<b.x+b.y;
	}
	bool cmp2(candy a,candy b)
	{
		return a.x<b.x;
	}
	void solve()
	{
		int i,n;
		bool flag(false);
		ll m,ans(0);
		read(n,m);
		for(i=1;i<=n;++i) read(cd[i].x,cd[i].y);
		std::sort(cd+1,cd+n+1,cmp1);
		std::sort(cd+2,cd+n+1,cmp2);
		for(i=1;i<=n;++i)
		{
			if(2*cd[i].x<=cd[1].x+cd[1].y)
			{
				if(m<cd[i].x) continue;
				if(i==1) flag=true;
				++ans;
				m-=cd[i].x;
				continue;
			}
			else if(i!=1) break;
		}
		if(flag&&m>=cd[1].y)
		{
			m-=cd[1].y;
			++ans;
		}
		ans+=m/(cd[1].x+cd[1].y)*2;
		m-=m/(cd[1].x+cd[1].y)*(cd[1].x+cd[1].y);
		if(m>=cd[1].x)
		{
			m-=cd[1].x;
			++ans;
		}
		for(i=i-1;i>1;--i)
		{
			if(cd[i].x+m>=cd[1].x+cd[1].y)
			{
				++ans;
				m+=cd[i].x;
				m-=(cd[1].x+cd[1].y);
			}
		}
		write(ans);
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	Sol::solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
