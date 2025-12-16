#include<bits/stdc++.h>
using namespace std;
#define int __int128
int n,q;
int a[100005];
int s[3005],sum[55005];
int d[50005];
int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
void write(int x)
{
	int t=x%10;
	char c=t+'0';
	if(x>9)write(x/10);
	putchar(c);
	return ;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	int mod=1;
	for(int i=1;i<=64;i++)mod*=2;
	while(q--)
	{
		int L,R;
		L=read(),R=read();
		for(int i=1;i<=n;i++)s[i]=-1000000000;
		for(int l=1;l<=n;l++)
		{
			for(int r=L+l-1;r<=l+R-1;r++)
			{
				int maxn=-100000000;
				for(int k=l;k<=r;k++)
				{
					s[k]=max(s[k],sum[r]-sum[l-1]);
				}
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans=ans^((i*s[i]+mod)%mod);
		}
		write(ans);
		printf("\n");
	}
}
