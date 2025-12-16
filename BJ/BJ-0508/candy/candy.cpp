#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[100005],y[100005],dp[100005],l,r,mid,ans,pre[100005];
long double tmp;
bool check(ll x)
{
	for(int i = 0;i<=min(n,x);i++)
	{
		tmp = (long double)pre[i]+(long double)(x-i)/2*y[1];
		if((x-i)%2 == 0&&tmp<=(long double)m)return 1;
	}
	return 0;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}
	sort(x+1,x+n+1);
	for(int i = 1;i<=n;i++)
	{
		pre[i] = pre[i-1]+x[i];
	}
	sort(y+1,y+n+1);
	l = 1,r = m;
	while(l<=r)
	{
		mid = l+r>>1;
		if(check(mid))
		{
			ans = mid;
			l = mid+1;
		}
		else
		{
			r = mid-1;
		}
	}
	cout<<ans;
}