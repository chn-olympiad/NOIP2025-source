#include <bits/stdc++.h>
using namespace std;

void qr(int &t)
{
	t=0;
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	while(isdigit(c))
	{
		t=(t<<3)+(t<<1)+c-48;
		c=getchar();
	}
}

void qr(long long &t)
{
	t=0;
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	while(isdigit(c))
	{
		t=(t<<3)+(t<<1)+c-48;
		c=getchar();
	}
}

const long long mod=998244353;

long long qpow(long long a,long long b)
{
	long long tmp=1;
	while(b)
	{
		if(b&1)tmp=tmp*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return tmp;
}
int c,t,n,m;
long long a[5003];

void solve4()
{
	printf("%lld\n",qpow(2,n));
}

long long bp[23];
struct candy{
	long long a;
	int w;
	bool operator<(const candy &_)
	{
		if(a/w!=_.a/_.w)return a/w<_.a/_.w;
		return a<_.a;
	}
}cd[13];
void solve20()
{
	long long ans=0;
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=m;j++)bp[j]=0;
		long long ans1=0,ans2=0;
		for(int j=1;j<=n;j++)
		{
			cd[j].a=a[j];
			cd[j].w=((i>>(j-1))&1)+1;
			for(int k=m;k>=cd[j].w;k--)
			{
				bp[k]=max(bp[k],bp[k-cd[j].w]+cd[j].a);
				ans1=max(ans1,bp[k]);
			}
		}
		sort(cd+1,cd+n+1);
		int tmp=m;
		for(int j=n;j;j--)
		{
			if(cd[j].w>tmp)continue;
			tmp-=cd[j].w;
			ans2+=cd[j].a;
		}
		ans+=(ans1==ans2);
	}
	printf("%lld\n",ans);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	qr(c),qr(t);
	while(t--)
	{
		qr(n),qr(m);
		for(int i=1;i<=n;i++)
		{
			qr(a[i]);
			a[i]<<=1;
		}
		if(m==1 || c==18)
		{
			solve4();
			continue;
		}
		if(n<=10)
		{
			solve20();
			continue;
		}
	}
	return 0;
}
