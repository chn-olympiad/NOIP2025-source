#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50005];
int sum[50005];
signed main()
{
//	system("fc query2.ans query.out");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
//		if(l==r)
//		{
//			int ans=0;
//			for(int i=)
//			cout<<l*a[l]<<'\n';
//			continue;
//		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			int res=-LONG_LONG_MAX;
			for(int len=L;len<=R;len++)
				for(int j=max(len,i);j-len+1<=i;j++)
					res=max(res,sum[j]-sum[j-len]);
			ans^=1ull*i*res;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

