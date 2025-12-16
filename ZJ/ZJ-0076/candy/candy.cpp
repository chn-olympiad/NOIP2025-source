#include<bits/stdc++.h>
using namespace std;
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define ll long long
const int _=1e5+5;
int n;
ll m,a,b[_],c,ans;
signed main()
{	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	FIO("candy");
	cin>>n>>m,c=1e18;
	for(int i=1;i<=n;i++)	cin>>b[i]>>a,c=min(c,a+b[i]);
	sort(b+1,b+n+1),ans=2*(m/c);
	for(int i=1;i<=n;i++)
	{	b[i]+=b[i-1];
		if(b[i]<=m)	ans=max(ans,2ll*((m-b[i])/c)+i);
	}
	cout<<ans;
	return 0;
}
