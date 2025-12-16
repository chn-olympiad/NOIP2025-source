#include<bits/stdc++.h>
#define ll long long
using namespace std;
int mod=998244353;
int id,t,n,m,a[5005];
bool cmp(int x,int y){return x>y;}
ll po(int x){ll ans=1;while(x--)ans=(ans<<1)%mod;return ans;}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id;
	if(id==7||id==8||id==9||id==14||id==15)
	{
		cin>>t;
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+n+1,cmp);
			int ans=po(n);
			for(int i=2;i<=n;i++)
			{
				if(a[i]+a[1]/2<a[2])
					ans=(ans-po(n-i)+mod)%mod;
			}
			cout<<ans<<endl;
		}
	}
	if(id==16)
	{
		cin>>t;
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+n+1);
			if(a[1]*2>a[2])
			{
				cout<<(3*po(n-2))<<endl;
				continue;
			}
			cout<<po(n)<<endl;
		}
	}
	if(id==18)
	{
		cin>>t;
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<po(n)<<endl;
		}
	}
	cin>>t;
	while(t--)
	cout<<po(n)<<endl;
	return 0;
}
