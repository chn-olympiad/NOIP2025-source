#include <bits/stdc++.h>
#define ls rt<<1
#define rs rt<<1|1
#define ull unsigned long long
#define int long long
using namespace std;
const int N=1e6+10; 
int n,s[N],L,R,a[N],q;

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		ull res=0;
		for(int i=1;i<=n;i++)
		{
			int ans=-1e18;
			for(int j=max(1ll,i-R+1);j<=i;j++)
			{
				for(int k=max(i,j+L-1);k-j+1<=R&&k<=n;k++)
				{
					ans=max(ans,s[k]-s[j-1]);
				}
			}
//			for(int j=1;j<=n;j++)
//			{
//				for(int k=j;k<=n;k++)
//				{
//					if(i>=j&&i<=k&&k-j+1>=L&&k-j+1<=R) 
//					{
//						if(s[k]-s[j-1]>ans) ans=s[k]-s[j-1];
//					}
//				}
//			}
//			cout<<ans<<'\n';
			ans*=i;
			ull an=ans;
			if(ans<0) an+=(1ull<<64);
			res^=an;
		}
		cout<<res<<'\n';
	}
	return 0;
}
