#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=50004;
const __int128 mod=(((__int128)1ll)<<64);
int n,q,a[N],L,R;
ll ans[N],sum[N],x;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		for(int i=1;i<=n;i++)ans[i]=-1e18;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+L-1;j-i+1<=R&&j<=n;j++)
			{
				for(int k=i;k<=j;k++)
					ans[k]=max(ans[k],sum[j]-sum[i-1]);
			}
		}
		x=0;
		for(int i=1;i<=n;i++)
		{
			x^=(((__int128)i)*ans[i]%mod<0?((__int128)i)*ans[i]%mod+mod:((__int128)i)*ans[i]%mod);
			// cout<<(unsigned long long)x<<endl;
		}
		cout<<(unsigned long long)x<<'\n';
	}
	return 0;
}