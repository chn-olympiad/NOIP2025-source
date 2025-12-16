#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long 
using namespace std;
pair<int,int>a[100010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,m,Min=2e18,Max=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first>>a[i].second;	
		Min=min(Min,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++,m-=a[i].first)
		Max=max(Max,i+m/Min*2);
	cout<<Max;
	return 0;
}
