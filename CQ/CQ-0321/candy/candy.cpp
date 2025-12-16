#include<bits/stdc++.h>
#define int long long
#define N 100010
using namespace std;

int n,m,ans,mn=1e18,b[N];
pair<int,int> a[N];

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i].first>>a[i].second;
		b[i]=a[i].first+a[i].second;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].first&&a[i].first<=b[1]/2)
		{
			m-=a[i].first;
			ans++;
			mn=min(mn,a[i].second);
		}
		else mn=min(mn,a[i].first);
	}
	ans+=m/b[1]*2;
	m%=b[1];
	if(m>=mn) ans++;
	cout<<ans;
} 
