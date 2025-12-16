#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[100010],b[100010];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m;
	cin>>n>>m;
	int minn=2e9;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
	ll ans=0;
	sort(a+1,a+1+n);
	ans=max(ans,m/minn*2);	
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)break;
		ans=max(ans,m/minn*2+i);
	}
	cout<<ans<<endl;
	return 0;
}

