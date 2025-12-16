#include <bits/stdc++.h>
using namespace std;
int a[50005];
long long s[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long maxn=-2e18;
			for(int j=i;j>=1&&j>=i-R+1;j--)
			{
				for(int k=L;k<=R;k++)
				{
					if(j+k-1<i)
					{
						continue;
					}
					maxn=max(maxn,s[j+k-1]-s[j-1]);
				}
			}
			//cout<<maxn<<" ";
			ans^=((unsigned long long)maxn*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

