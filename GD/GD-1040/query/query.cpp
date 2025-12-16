#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define endl '\n'
using namespace std;
const int N=5e4+10;
int n,q,a[N],s[N],ans[N],f[N];
//AFO.
void opt()
{
	ull res=0;
	for(int i=1;i<=n;i++) res^=((ull)i*ans[i]);
	cout<<res<<endl;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			f[i]=-1e18;
			for(int j=max(1ll,i-R+1);j<=min(n,i-L+1);j++) f[i]=max(f[i],s[i]-s[j-1]);
		}
		for(int i=1;i<=n;i++)
		{
			ans[i]=-1e18;
			for(int j=max(1ll,L+i-1);j<=min(n,R+i-1);j++) ans[i]=max(f[j],ans[i]);
		}
		opt();
	}
	return 0;
}
