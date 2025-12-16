#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int n,a[N],q;
ll sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull res=0;
		for(int i=1;i<=n;i++){
			ll ans=-1e18;
		for(int j=l;j<=r;j++)
		{
			for(int L=max(1,i-j+1);L<=min(i,n-L+1);L++)
				ans=max(ans,sum[L+j-1]-sum[L-1]);
		}
			res^=(1ull*ans*i);
		}
		cout<<res<<'\n';
	}
	return 0;
}

