#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int N=5e4+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int n,q;
int a[N];
int maxn[N];
int sum[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		for(int i=1;i<=n;i++) maxn[i]=-inf;
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1;j++)
			{
				for(int k=i;k<=j;k++) maxn[k]=max(maxn[k],sum[j]-sum[i-1]);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) ans=ans^(ull)((ull)i*(ull)maxn[i]);
		cout<<ans<<endl;
	}
	return 0;
}

