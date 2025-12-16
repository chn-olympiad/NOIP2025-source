#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
int a[50004];
int q;
int l[50004];
int r[50004];
int k[50004];
int mp[50004];
int sum[50004];
int ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int cnt=0;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%lld%lld",&l[i],&r[i]);
		mp[l[i]]++;
		if(l[i]==r[i])
		{
			cnt++;
		}
	}
	if(q==1)
	{
		for(int len=1;len<=r[1]-l[1]+1;len++)
		{
			for(int i=l[1];i+len-1<=r[1];i++)
			{
				int j=i+len-1;
				for(int k=i;k<=j;k++)
				{
					sum[i]+=a[k];
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			int maxx=INT_MIN;
			for(int j=1;j<=n;j++)
			{
				maxx=max(maxx,sum[j]);
			}
			printf("%lld\n",maxx*i);
		}
		
	}
	else if(cnt==q)
	{
		for(int i=1;i<=q;i++)
		{
			if(mp[l[i]]>1)
			{
				int maxx=0;
				for(int j=1;j<=q;j++)
				{
					maxx=max(a[l[j]],maxx);
				}
				k[i]=maxx;
			}
			else
			{
				k[i]=a[l[i]];
			}
		}
		for(int i=1;i<=n;i++)
		{
			ans=(i*a[i]);
			printf("%lld\n",ans);
		}
	}
	return 0;
}