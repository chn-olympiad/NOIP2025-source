#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m,a[5005],l;
long long ans;
bool f;
const int mod=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int o=1;o<=t;o++)
	{
		cin>>n>>m;
		ans=1;f=0;
		if(o>1)
		{
			for(int i=1;i<=5005;i++)
			a[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			l=a[1];
			if(a[i]!=l)
			f=1;
		}
		if(f==0)
		{
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

