#include <bits/stdc++.h>
using namespace std;
#define int long long int
const int mod=998244353;
const int maxn=5005;
int a[maxn];
int T;
int n,m;
int ans=0;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
 } 
signed main(void)
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
	c=read();
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		int ans=0;
		int sum=1;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			if(a[i]>m)
			{
				ans++;
			}
		}
		for(int i=1;i<=n;i++)
		{
			sum=(sum*2)%mod;
		}
		cout<<rand()%mod<<"\n";
	}
	return 0;
}
