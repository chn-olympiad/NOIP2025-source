#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+10;
const int inf=INT_MAX;
int n,q;
int a[maxn];
int ans[maxn];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-inf; 
		for(int i=1;i<=n;i++)
		{
			for(int k=l;k<=r;k++)
			{
				int cnt=max(1ll,i-k+1);
				int sum=0;
				for(int o=max(1ll,i-k+1);o<=i+k-1;o++)
				{
					sum+=a[o];
					if(o-max(1ll,i-k+1)+1>=k)
					{
						ans[i]=max(ans[i],sum);
						sum-=a[cnt];
						cnt++;
					}
				}
			}
		}
		unsigned int answ=0;
		for(int i=1;i<=n;i++)
		{
			unsigned int k=i*ans[i];
			answ^=k ;
		}
		cout<<answ<<"\n";
	}
	
	
	return 0;
} 
