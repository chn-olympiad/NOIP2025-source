#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
#endif
	int n;
	long long m;
	cin>>n>>m;
	vector<int>a(n);
	int mi=2e9;
	for(int x=0;x<n;x++)
	{
		int b;
		cin>>a[x]>>b;
		mi=min(mi,a[x]+b);
	}
	sort(a.begin(),a.end());
	long long ans=m/mi*2;
	long long now=0;
	for(int x=0;x<n;x++)
	{
		if(now+a[x]<=m)
		{
			now+=a[x];
			ans=max(ans,(m-now)/mi*2+x+1);
		}
		else break;
	}
	cout<<ans<<endl;
}
