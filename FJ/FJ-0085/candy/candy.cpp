#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1000005;
const ll inf=(1ll<<40);
ll n,m,a[N],t=inf,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		ll b;
		cin>>b;
		t=min(t,a[i]+b);
	}
	sort(a+1,a+n+1);
	ans=m/t*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)
		{
			break;
		}
		ans=max(ans,i+m/t*2);
	}
	cout<<ans;
	return 0;
}
