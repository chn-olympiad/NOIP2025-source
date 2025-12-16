#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3,md=998244353;
int c,t,n,m,pa,pb;
long long a[maxn+10],fac[maxn+10]={1},inv[maxn+10],sumn;
long long rd()
{
	bool bz=false;
	char ch=getchar();
	long long ans=0;
	if(!~ch)
		return 0;
	while(!isdigit(ch))
	{
		if(ch=='-')
			bz=true;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		ans=(ans<<3)+(ans<<1)+ch-'0';
		ch=getchar();
	}
	if(bz)
		return -ans;
	return ans;
}
void wrt(long long x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x<=9)
		putchar(x+'0');
	else
	{
		wrt(x/10);
		putchar(x%10+'0');
	}
	return;
}
long long pw(long long x,long long y)
{
	long long ans=1,b=y,f=x;
	while(b)
	{
		if(b&1)
			ans=ans*f%md;
		f=f*f%md;
		b>>=1;
	}
	return ans;
}
long long cc(int x,int y)
{
	if(y<0||x<y)
		return 0;
	if(x<0)
		return pw(-1,y)*cc(y-x-1,y);
	return fac[x]*inv[y]%md*inv[x-y]%md;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int i,j,k;
	c=rd();
	t=rd();
	for(i=1;i<=maxn;++i)
		fac[i]=fac[i-1]*i%md;
	inv[maxn]=pw(fac[maxn],md-2);
	for(i=maxn-1;i>=0;--i)
		inv[i]=inv[i+1]*(i+1)%md;
	while(t--)
	{
		n=rd();
		m=rd();
		for(i=1;i<=n;++i)
			a[i]=rd();
		sort(a+1,a+n+1);
		sumn=pw(2,n);
		pa=1;
		for(i=1;i<=n;++i)
		{
			while(pa<=n&&a[pa]<<1<=a[i])
				++pa;
			if(pa>=n+1)
				break;
			pb=n;
			for(j=pa;j<=n;++j)
			{
				if(j==i)
					continue;
				while(pb>=1&&a[pb]>=a[i]-a[j])
					--pb;
				if(a[j]>=a[i])
					break;
				sumn=((sumn-cc(n-j-1,m-n+i-2)*pw(2,pb)%md)%md+md)%md;
			}
		}
		wrt(sumn);
		putchar('\n');
	}
	return 0;
}
