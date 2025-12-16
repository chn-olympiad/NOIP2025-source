#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+1;
void read(ll &x)
{
	x=0;bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	if(f)
		x=-x;
	return;
}
void write(ll x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;	
	}
	if(x>9)
		write(x/10);
	putchar('0'+x%10);
	return;
}
ll n,a[N],f[N],l,r;
int main()
{
	read(n);
	for(int i=1;i<=n;++i)
		read(a[i]);
	read(q);
	while(q--)
	{
		memset(f,-0x3f3f3f3f,sizeof(f));
		read(l);read(r);
		ll sum=0;
		ll i=1,j=r;
		for(int kk=1;kk<=n;++kk)
			sum+=a[kk];
		while(j<=n)
		{
			for(int k=i;k<=j;++k)
			f[k]=max()
		}
	}
	return 0;
}
