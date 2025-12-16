#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=1e6+10,mod=998244353;
typedef pair<int,int> PII;
int n,m;
int a[N];
int s[N];
int mx[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	int q;
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) mx[i]=-1e18;
		for(int i=1;i<=n;i++)
		{
			for(int len=l;len<=r;len++)
			{
				for(int j=1;j<=i;j++)
				{
					int k=j+len-1;
					if(k<i) continue;
					int sum=s[k]-s[j-1];
					mx[i]=max(mx[i],sum);
				}
			}
		} 
		ull ans=mx[1];
		for(int i=2;i<=n;i++)
		{
			ull res=i*mx[i];
			ans=(ans^res);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
/*

*/
