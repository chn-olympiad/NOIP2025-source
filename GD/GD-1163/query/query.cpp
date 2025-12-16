#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=50005;
int n,q,lj,rj,l,r;
ll a[MAXN],sum[MAXN];
ll k;
unsigned long long ans;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		lj=read(),rj=read();
		ans=0;
		for(int i=1;i<=n;i++)
		{
			k=-9e18;
			for(int len=lj;len<=rj;len++)
			{
				for(int l=max(1,i-len+1);l<=min(i,n-len+1);l++)
				{
					r=l+len-1;
					k=max(k,sum[r]-sum[l-1]);
				}
			}
			ans=ans^(i*k);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
