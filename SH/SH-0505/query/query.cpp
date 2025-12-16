#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int N=5e4+10;
int a[N],n;
ll sum[N];
int q;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ll ans=0;
		ll als=0;
		for(int i=1;i<=l;i++)
		{
			ans+=a[i];
		}
		als=ans;
		for(int i=2;i<=n-l+1;i++)
		{
			als=max(als,als+a[i+l-1]-a[i]);
			ans^=als;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
