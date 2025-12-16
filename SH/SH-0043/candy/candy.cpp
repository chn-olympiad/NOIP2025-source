#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=100005;
int n,m,mn=1e18,ans;
pii a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].fi>>a[i].se,mn=min(mn,a[i].fi+a[i].se);
	ans=m/mn*2;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		m-=a[i].fi;
		if(m>=0) ans=max(ans,i+m/mn*2);
		else break;
	}
	cout<<ans;
	return 0;
}
