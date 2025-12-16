#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int a[N],sum[N];
int mx[3005][3005];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			int k=-5000000000;
			for(int len=L;len<=R;len++)
			{
				for(int l=max(i-len+1,1ll),r=l+len-1;l<=i&&r<=n;l++,r++)
					k=max(k,sum[r]-sum[l-1]);
			}
		//	cout<<i<<" "<<k<<"\n";
			ans^=(ull)(k)*i;
		}
		cout<<ans<<"\n";
	}
    return 0;
}

