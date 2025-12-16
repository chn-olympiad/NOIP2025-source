#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=-1e10;

int n,a[50005],q,k[50005];

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	  cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		for(int j=1;j<=n;j++)
			k[j]=inf;
		int l,r;
		cin>>l>>r;
		for(int j=l;j<=r;j++)
		{
			int o=j,sum=0,len=j;
			for(;o<=n;o++)
			{
				sum=0;
				for(int p=o-len+1;p<=o;p++)
				  sum+=a[p];
				for(int p=o-len+1;p<=o;p++)
					k[p]=max(k[p],sum);
			}
		}
		unsigned long long num,ans=0;
		for(int i=1;i<=n;i++)
		{
			ans^=(unsigned long long)(i)*(unsigned long long)(k[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
