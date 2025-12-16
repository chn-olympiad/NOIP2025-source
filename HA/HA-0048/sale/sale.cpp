#include<algorithm>
#include<cstdio>
typedef long long ll;
inline int read()
{
	int x=0;
	short f=1;
	char c=getchar();
	while(c<'0'||c>'9')	{if(c=='-')f=0;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return f?x:-x;
}
const int N=5010,M=1e4+10,MOD=998244353;
int n,m,a[N],w[N],idx,p[N],ans,pw[N];
inline void add(int &x,const int &y){x+=y;if(x>=MOD)x-=MOD;}
inline void minus(int &x,const int &y){x-=y;if(x<0)x+=MOD;}
namespace SUB1
{
	inline bool cmpp(const int &x,const int &y)
	{
		ll X=1ll*a[x]*w[y],Y=1ll*a[y]*w[x];
		if(X!=Y)	return X>Y;
		if(a[x]!=a[y])	return a[x]>a[y];
		return x<y;
	}
	void dfs(const int &x)
	{
		if(x>n)
		{
			for(int i=1;i<=n;i=-~i)	p[i]=i;
			std::sort(p+1,p+n+1,cmpp);
			int k=m,mx=0,mn=2e9;
			for(int i=1;i<=n;i=-~i)
			{
				if(k>=w[p[i]])
				{
					k-=w[p[i]];
					if(w[p[i]]==1&&a[p[i]]<mn)	mn=a[p[i]];	
				}
				else if(w[p[i]]==2&&a[p[i]]>mx)	mx=a[p[i]];
			}
			if(k&&mx>mn)	return;
			return add(ans,1);
		}
		w[x]=1,dfs(x+1);
		w[x]=2,dfs(x+1);
	}
	inline void Main()
	{
		ans=0,dfs(1);
		printf("%d\n",ans);
	}
}
namespace SUB2
{
	inline void Main()
	{
		ans=pw[n];
		std::sort(a+1,a+n+1);
		for(int i=n-1;i;i=~-i)
			if(2*a[i]>a[n])
			{
				int l=std::lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
				minus(ans,pw[l]);
			}
		printf("%d\n",ans);
	}
}
namespace SUB3
{
	inline void Main()
	{
		std::sort(a+1,a+n+1);
		ans=pw[n];
		for(int i=1;i<=n;i=-~i)
		{
			int l=std::upper_bound(a+1,a+n+1,a[i])-a;
			int r=std::lower_bound(a+1,a+n+1,a[i]*2)-a-1;
			if(l<=r)	minus(ans,1);	
		}
		printf("%d\n",ans);
	}
}
inline void solve()
{
	n=read(),m=read();
	for(int i=1;i<=n;i=-~i)	a[i]=read();
	if(idx<=5)	SUB1::Main();
	if((7<=idx&&idx<=9)||(14<=idx&&idx<=15))	SUB2::Main();
	if(idx==16)	printf("%d\n",pw[n]);
	if(idx==17)	SUB3::Main();
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=5000;i=-~i)	pw[i]=pw[i-1]*2%MOD;
	idx=read();
	for(int T=read();T;T=~-T)	solve();
	return 0;
}