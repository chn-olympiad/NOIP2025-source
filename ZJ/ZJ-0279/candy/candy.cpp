#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll a[N],b[N],n,m,cnt;
ll signfirst,sign,p[N],p2[N],cnt2;
bool vis[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll minn=2e18;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		if(a[i]+b[i]==minn&&a[i]<signfirst)
		{
			sign=i;
			signfirst=a[i];
		}
		if(a[i]+b[i]<minn)
		{
			minn=a[i]+b[i];
			sign=i;
			signfirst=a[i];
		}
	}
	ll op=m/minn;
	ll now=minn*op;
	ll yu=now;
	ll ans=op*2;
	ll true_ans=ans;
	for(int i=1;i<=n;i++)
	{
		if(a[i]<=minn)
		{
			p[++cnt]=a[i];
		}
	}
	sort(p+1,p+cnt+1);
	ll num=yu;
	for(int i=1;i<=cnt;i++)
	{
		num+=p[i];
		if(num>m)
		{
			ans-=2;
			num-=minn;
		}
		true_ans=max(true_ans,ans+1);
		ans++;
	}
	cout<<true_ans;
	return 0;
}
