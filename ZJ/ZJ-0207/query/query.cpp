#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q,l[1030],r[1030],s[50005];
unsigned long long da;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		
		for(int p=1;p<=n;p++)
		{
			long long ans=-70420348;
			for(int e=l[i];e<=r[i];e++)
			{
				
				for(int j=1;j<=n-e+1;j++)
				{
					if(j<=p&&j+e>=p)
						ans=max(ans,s[j+e-1]-s[j-1]);
				}
				
			}
			da^=i*ans;
		}
		cout<<da<<'\n';
		da=0;
	}
	return 0;
}
