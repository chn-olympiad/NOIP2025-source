#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define M 1005
#define N 50005
#define ll signed long long
#define mod 1152921504606846976
ll n,m,c,t,a[N],b[N],e[N],L,R;//18446744073709551616
int main()//4294967296
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],b[i]=b[i-1]+a[i];
	cin>>t;
	while(t--)
	{
		memset(e,-INF,sizeof(e));
		cin>>L>>R;
		for(int i=L;i<=R;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				for(int k=j;k<=j+i-1;k++)
				{
					e[k]=max(e[k],b[j+i-1]-b[j-1]);
				}
			}
		}
		//cout<<'\n';for(int i=1;i<=n;i++)cout<<e[i]<<' ';cout<<'\n';
		ll ans;int flag=0;
		if(e[1]<0)ans=73709551616+e[1],flag=1;
		else ans=((e[1]%mod)*(1%mod))%mod;
		for(int i=2;i<=n;i++)
		{
			if(e[i]<0)
			{
				ans^=(73709551616+e[i]*i);
				if(flag==0)
				flag=1;
				else
				flag=0;
			}
			else
			ans^=(((e[i]%mod)*(i%mod))%mod);
		}
		if(flag==1)
		{
			cout<<"184467440";
			cout<<ans<<'\n';
		}
		else
		cout<<ans<<'\n';
	}
	return 0;
}
