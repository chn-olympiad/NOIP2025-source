#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	return x*f;
}
void write(unsigned long long x)
{
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long n,q,a[50002],num[50002],k[50002];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),num[i]=num[i-1]+a[i];
	q=read();
	while(q--)
	{
		int l=read(),r=read();
		for(int i=1;i<=n;i++)k[i]=LONG_LONG_MIN;
		for(int len=l;len<=r;len++)for(int l=1;l+len-1<=n;l++)
		{
			int r=l+len-1;
			for(int i=l;i<=r;i++)k[i]=max(k[i],num[r]-num[l-1]);
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)ans^=k[i]*i*1llu;
		write(ans),putchar('\n');
	}
	return 0;
}
