#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q,a[N],s[N],ans[N];
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int x,y;cin>>x>>y;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int j=x;j<=n;j++)
		{
			int nw=1e18;
			for(int k=max(1ll,j-y+1);k<=j-x;k++)
			{
				nw=min(nw,s[k-1]);
				ans[k]=max(ans[k],s[j]-nw);
			}
			nw=s[j]-min(nw,s[j-x]);
			for(int k=j-x+1;k<=j;k++) ans[k]=max(ans[k],nw);
		}
		unsigned int as=0;
		for(int i=1;i<=n;i++) as^=((unsigned int)ans[i]*i);
		cout<<as<<'\n';
	}
	return 0;
}
