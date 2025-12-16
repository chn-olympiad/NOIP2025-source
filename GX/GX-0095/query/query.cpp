#include<iostream>
#include<cstdio>
#include<cmath>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
using namespace std;
#define N 50011
#define int long long
const unsigned long long P=1.8446744073709551616e19;
int n,q;
int a[N];
int s[N];
int w[3011][3011];
int w1[N][50];
int b[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		scanf("%lld",a+i);
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	memset(w,-0x3f,sizeof(w));
	memset(w1,-0x3f,sizeof(w1));
	cin>>q;
	if(q>=512)
	{
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++)
			{
				int x=s[j]-s[i-1];
				if(j-i+1>=33)break;
				for(int k=i;k<=j;k++)
					w1[k][j-i+1]=max(w1[k][j-i+1],x);
			}
		for(int i=1;i<=q;i++)
		{
			int l,r;
			scanf("%lld%lld",&l,&r);
			memset(b,-0x3f,sizeof(b));
			for(int k=1;k<=n;k++)
				for(int j=l;j<=r;j++)
					b[k]=max(b[k],w1[k][j]);
			unsigned long long ans=0;
			ans=b[1];
			for(int j=2;j<=n;j++)
				ans=(ans^((b[j]*j)%P))%P;
			cout<<ans<<endl;
		}
		return 0;
	}
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
		{
			int x=s[j]-s[i-1];
			for(int k=i;k<=j;k++)
				w[k][j-i+1]=max(w[k][j-i+1],x);
		}
	for(int i=1;i<=q;i++)
	{
		int l,r;
		scanf("%lld%lld",&l,&r);
		memset(b,-0x3f,sizeof(b));
		for(int k=1;k<=n;k++)
			for(int j=l;j<=r;j++)
				b[k]=max(b[k],w[k][j]);
		unsigned long long ans=0;
		ans=b[1];
		for(int j=2;j<=n;j++)
			ans=(ans^((b[j]*j)%P))%P;
		cout<<ans<<endl;
	}
	return 0;
}
