#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,Q,a[50010],sum[50010];
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
//		cout<<sum[i]<<" ";
	}
//	cout<<"\n";
	cin>>Q;
	while(Q--)
	{
		int ans=0;
		int ll,rr;
		cin>>ll>>rr;
		for(int i=1;i<=n;i++)
		{
//			cout<<i<<":\n";
			int mx=-LONG_LONG_MAX;
			for(int len=ll;len<=rr;len++)
			{
				for(int l=max(1ll,i-len+1);l+len-1<=n;l++)
				{
					int r=l+len-1;
					if(l>i||r<i) continue;
//					cout<<l<<" "<<r<<"\n";
					mx=max(mx,sum[r]-sum[l-1]);
//					cout<<sum[r]-sum[l-1]<<"\n";
				}
			}
			ans^=mx;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
1
1 2

4
2 4 -5 1
3
1 2
3 4
1 4

*/

