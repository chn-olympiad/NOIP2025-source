#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("candy.in","r",stdin);
	freopen("bf.out","w",stdout);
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
	long long ans1=0,ans2=0;
	if(a[0]>m){cout<<0<<endl;return 0;}
	long long now=0;
	for(int x=0;x+1<n;x+=2)
	{
		if(a[x]+a[x+1]<mi&&now+a[x]+a[x+1]<=m)ans1+=2,now+=a[x]+a[x+1];
	}
	ans1+=(m-now)/mi*2;
	now=a[0],ans2=1;
	for(int x=1;x+1<n;x+=2)
	{
		if(a[x]+a[x+1]<mi&&now+a[x]+a[x+1]<=m)ans2+=2,now+=a[x]+a[x+1];
	}
	ans2+=(m-now)/mi*2;
	cout<<max(ans1,ans2)<<endl;
}
