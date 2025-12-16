#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,inf=-1e9;
const unsigned long long mod=(unsigned long long)pow(2,64);
int n,q,a[N],l,r,sum[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		unsigned long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			int mk=inf;
			for(int len=l;len<=r;len++)
			{
				for(int j=max(1,i-len+1);j<=i;j++)
				{
					int k;
					if(j+len<=n+1)
					{
						k=sum[j+len-1]-sum[j-1];
					}
					mk=max(mk,k);
				}
			}
			ans=ans^((mk*i)%mod);
		}
		cout<<ans<<'\n';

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
