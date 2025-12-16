#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int fa[N],dep[N];
int t,n,m,ans,maxx;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
	{
		ans=maxx=0;
		cin>>n>>m;
		for(int i=2;i<=n;++i)
		{
			cin>>fa[i];
			dep[i]=dep[fa[i]]+1;
			maxx=max(maxx,dep[i]);
			ans+=dep[i];
		}
		cout<<ans<<"\n";
//		cout<<ans<<" "<<maxx<<"\n";
	}
	return 0;
}
