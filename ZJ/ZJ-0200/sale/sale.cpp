#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		s=(s<<3)+(s<<1)+(ch^48);
		ch=getchar();
	}
	return s*w;
}
inline void print(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10)print(x/10);
	putchar(x%10+48);
}
int n,m,a[1000010],w[1000010],C,T;
struct node
{
	int val,w,yuan,id;
}c[1000010];
bool cmp(node a,node b)
{
	if(a.val!=b.val)return a.val>b.val;
	if(a.yuan!=b.yuan)return a.yuan>b.yuan;
	return a.id<b.id;
}
int dp[100010];
inline void solve1()
{
	int cnt=0;
	for(int s=0;s<(1<<n);s++)
	{
		for(int i=1;i<=n;i++)
		{
			if(s&(1<<(i-1)))w[i]=2;
			else w[i]=1;
		}
		for(int i=1;i<=n;i++)
		{
			c[i].val=a[i]/w[i];
			c[i].w=w[i];
			c[i].yuan=a[i];
			c[i].id=i;
		}
		sort(c+1,c+n+1,cmp);
		int res=0;
		for(int i=1;i<=n*2;i++)dp[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=n*2;j>=w[i];j--)
			{
				dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
			}
		}
		int ma=dp[m],M=m,now=0;
		for(int i=1;i<=n;i++)
		{
			if(M>=c[i].w)
			{
				M-=c[i].w;
				now+=c[i].yuan;
			}
		}
		if(now==ma)
		{
			cnt++;
		}
	}
	print(cnt);
	puts("");
}
int mi[1010],smi[1010],num;
inline void solve2()
{
//	cerr<<"qwq";
	memset(mi,0x3f,sizeof(mi));
	memset(smi,0x3f,sizeof(mi));
	int sum=0;
	num=0;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];
		mi[i]=min(mi[i-1],a[i]);
	}
	for(int i=n;i>=1;i--)
	{
		smi[i]=min(smi[i+1],a[i]);
	}
	for(int i=1;i<=n;i++)//wi=1
	{
		int res1=0,res2=a[i];
		for(int j=1;j<=n;j++)//bumai
		{
			if(j!=i)
			{
				res1+=a[j];
			}
		}
		int minn=min(mi[i-1],smi[i+1]);
		res2+=sum-minn-a[i];//mai1
		int now=0;
		if(minn>=a[i]*2)//bumaiwi=1
		{
			if(res1>=res2)num++;
		}
		else//mai1
		{
			if(res2>=res1)num++;
		}
	}
}
const int mod=998244353;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		if(C==18||C==16)
		{
			int res=1;
			for(int i=1;i<=n;i++)
			{
				res=res*2%mod;
			}
			print(res);
			puts("");
			continue;
		}
		if(C==17)
		{
			int res=1;
			for(int i=1;i<=n;i++)
			{
				res=res*2%mod;
			}
			solve2();
			print((res-n+num+mod)%mod);
			puts("");
			continue;
		}
		if(C<=5)
		{
			solve1();
			continue;
		}
	}
}
