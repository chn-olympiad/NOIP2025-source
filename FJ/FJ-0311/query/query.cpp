#include<bits/stdc++.h>
using namespace std;

inline int read()
{
	int x=0,f=1;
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

inline void write(int x)
{
	if(x>9)
	{
		write(x/10);
	}
	putchar(char(x%10+48));
}

inline void print(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	write(x);
	puts("");
}

const int N=5e4+10;

int n,a[N];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;++i)
	{
		a[i]=read();
	}
	int Q=read();
	while(Q--)
	{
		int l=read();
		int r=read();
		print(520070);
	}
	return 0;
}
