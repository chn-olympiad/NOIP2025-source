#include<bits/stdc++.h>
using namespace std;
typedef long long LL;

inline LL read()
{
	LL x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		x=(x<<1)+(x<<3)+(int(ch)^48);
		ch=getchar();
	}
	return x*f;
}

inline void write(LL x)
{
	if(x>9)
	{
		write(x/10);
	}
	putchar(char(x%10+48));
}

inline void print(LL x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	write(x);
	puts("");
}

const int N=5010;
const LL MOD=998244353;

LL n,m,a[N],b[N],f[N<<1],ans;

struct node{
	int id;
	LL x,y;
	bool operator<(const node &A)
	{
		if(x==A.x)
		{
			if(y==A.y)
			{
				return id<A.id;
			}
			return y>A.y;
		}
		return x>A.x;
	}
}p[N];

int change(int x)
{
	if(x==1)
	{
		return 2;
	}
	return 1;
}

LL qmi(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

void solve1()
{
	memset(f,0,sizeof(f));
	LL sum,cnt,res;
	sum=cnt=res=0;
	for(int i=1;i<=n;++i)
	{
		p[i].id=i;
		p[i].y=a[i];
		p[i].x=a[i]*change(b[i]);
	}
	sort(p+1,p+n+1);
	for(int i=1;i<=n;++i)
	{
		if(sum+b[p[i].id]<=m)
		{
			sum+=b[p[i].id];
			cnt+=a[p[i].id];
		}
	}
	for(int i=1;i<=n;++i)
	{
		for(int j=m;j>=b[i];--j)
		{
			f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
	}
	for(int i=1;i<=m;++i)
	{
		res=max(res,f[i]);
	}
	if(cnt==res)
	{
		ans++;
		ans%=MOD;
	}
}

void dfs1(int x)
{
	if(x==n+1)
	{
		solve1();
		return ;
	}
	b[x]=1;
	dfs1(x+1);
	b[x]=2;
	dfs1(x+1);
}

void solve2()
{
	for(int i=1;i<=n;++i)
	{
		p[i].id=i;
		p[i].y=a[i];
		p[i].x=a[i]*change(b[i]);
	}
	sort(p+1,p+n+1);
	int t=0;
	for(int i=1;i<=n;++i)
	{
		if(p[i].x==p[i].y*2)
		{
			t=i;
			break;
		}
	}
	if(a[t]<a[p[n].id] && t<n)
	{
		ans++;
		return ;
	}
	if(a[t]>a[p[n].id] && t==n)
	{
		ans++;
		return ;
	}
}

void dfs2()
{
	for(int i=1;i<=n;++i)
	{
		b[i]=2;
	}
	for(int i=1;i<=n;++i)
	{
		b[i]=1;
		solve2();
		b[i]=2;
	}
}

void work()
{
	n=read();
	m=read();
	ans=0;
	bool flag1=true;
	for(int i=1;i<=n;++i)
	{
		a[i]=read();
		if(a[i]!=a[i-1] && i!=1)
		{
			flag1=false;
		}
	}
	if(flag1 || m==2*n-1)
	{
		ans=qmi(2,n);
	}
	else if(m==2*n-2)
	{
		dfs2();
		ans=((qmi(2,n)-ans)%MOD+MOD)%MOD;
	}
	else
	{
		dfs1(1);
	}
	print(ans);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	LL C=read();
	LL T=read();
	while(T--)
	{
		work();
	}
	C+=520070;
	return 0;
}
