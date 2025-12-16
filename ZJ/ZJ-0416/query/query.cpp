#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=1e5+10;
int k[N],a[N];
const int MOD=1e9+7;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		if(L==R)
		{
			for(int i=1;i<=n;i++) k[i]=a[i];
		}
		else
		{
			for(int i=1;i<=n;i++)
			{
				k[i]=-1e9;
				for(int len=L;len<=R;len++)
				{
					for(int l=1;l+len-1<=n;l++)
					{
						int r=l+len-1;
						if(i>r||i<l) continue;
						int sum=0;
						for(int t=l;t<=r;t++) sum+=a[t];
						k[i]=max(k[i],sum);
					}
				}
			}
		}
		int ans=k[1];
		for(int i=2;i<=n;i++) ans^=(k[i]*i+MOD)%MOD;//cout<<k[i]<<endl;
		cout<<ans<<'\n';
	}
	return 0;
}
