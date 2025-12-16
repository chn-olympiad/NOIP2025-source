#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,M=3005;
int n,a[N],q;
long long mx[M][M],sum[M];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int l,r;
		unsigned long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j<=n;j++)
			{
				if(j-i+1>=l&&j-i+1<=r)mx[i][j]=sum[j]-sum[i-1];
				else mx[i][j]=-1e18;
			}
		}
		for(int len=n-2;len>=0;len--)
		{
			for(int i=1;i<=n-len;i++)
			{
				int j=i+len;
				if(i!=1)mx[i][j]=max(mx[i][j],mx[i-1][j]);
				if(j!=n)mx[i][j]=max(mx[i][j],mx[i][j+1]);
			}
		}
		for(int i=1;i<=n;i++)ans^=1ull*i*mx[i][i];
		cout<<ans<<'\n';
	}
	return 0;
}

