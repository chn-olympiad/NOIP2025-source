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

const int N=1e5+10;
LL n,m,a[N],b[N],ans;

/*
bool flag1; //判断a[i]与b[i]是否相等 
LL f[M];

void work1() //10分 
{
	for(int i=1;i<=n;++i)
	{
		for(int j=a[i];j<=m;++j)
		{
			f[j]=max(f[j],f[j-a[i]]+1);
		}
	}
	for(int i=1;i<=m;++i)
	{
		ans=max(ans,f[i]);
	}
	print(ans);
}

void work2() //65分 
{
	for(int i=1;i<=n;++i)
	{
		for(int j=b[i];j<=m;++j)
		{
			f[j]=max(f[j],f[j-b[i]]+2);
		}
	}
	for(int i=1;i<=n;++i)
	{
		for(int j=m;j>=a[i];--j)
		{
			f[j]=max(f[j],f[j-a[i]]+1);
		}
	}
	for(int i=1;i<=m;++i)
	{
		ans=max(ans,f[i]);
	}
	print(ans);
}
表白xwsf K二6LJL 
*/

void solve()
{
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	LL sum=0,res1=0;
	for(int i=1;i<=n-1;++i)
	{
		if(a[i]+a[i+1]<=b[1] && sum+a[i]<=m)
		{
			sum+=a[i];
			res1++;
		}
		if(a[i]+a[i+1]>b[1])
		{
			n=i+1;
			break;
		}
	}
	m-=sum;
	LL res2=m/b[1]*2,res3=0;
	m=m%b[1];
	for(int i=res1+1;i<=n;++i)
	{
		if(m>=a[i])
		{
			m-=a[i];
			res3++;
		}
		else
		{
			break;
		}
	}
	ans=res1+res2+res3;
	print(ans);
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();
	m=read();
	for(int i=1;i<=n;++i)
	{
		a[i]=read();
		b[i]=read();
		b[i]=b[i]+a[i];
	}
	solve(); //100分 
	return 0;
}
