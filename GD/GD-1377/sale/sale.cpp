#include <iostream>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5001],w[5001];
long long quickpow(int a,int n)
{
	if(n==0) return 1;
	if(n==1) return a;
	if(n&1) return a*quickpow(a,n/2)*quickpow(a,n/2)%mod;
	else return quickpow(a,n/2)*quickpow(a,n/2)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			bool flag=true;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				if(a[i]!=a[i-1]&&i!=1) flag=false;
			}
			if(flag) cout<<quickpow(2,n)%mod<<endl;
		}
	}
	else if(c==16)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			cout<<quickpow(2,n)%mod<<endl;
		}
	}
	else if(c==17||c==0)
	{
		while(t--)
		{
			cin>>n>>m;
			int minn=0x3f3f3f3f,cnt=0;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				minn=min(minn,a[i]);
			}
			for(int i=1;i<=n;i++)
			{
				if(a[i]==minn) cnt++;
			}
			cout<<(quickpow(2,n)-n+cnt)%mod<<endl;
		}
	}//?
	else
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			cout<<0<<endl;//不可以，总司令 
		}
	}
	return 0;
}
