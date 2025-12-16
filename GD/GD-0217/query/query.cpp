#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,inf=1e18,mod=998244353;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
int n,m,a[N],mx[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	m=read();
	while(m--)
	{
		int L=read(),R=read();
		unsigned int ans=0;
		for(int i=1;i<=n;i++)mx[i]=-inf;
		for(int len=L;len<=R;len++)
		{
			for(int l=1,r=len;r<=n;l++,r++)
			{
				int sum=0;
				for(int i=l;i<=r;i++)sum+=a[i];
				for(int i=l;i<=r;i++)mx[i]=max(mx[i],sum);
			}
		}
		for(int i=1;i<=n;i++)ans^=(unsigned int)(i*mx[i]);
		cout<<ans<<endl;
	}
	return 0;
}