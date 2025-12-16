/*
T1ฑ๐นา.. 
*/
#include<bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
using namespace std;
const int N=100001;
ll x[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,b=LLONG_MAX;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		ll y;
		cin>>x[i]>>y;
		b=min(b,x[i]+y);
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++)
	{
		x[i]+=x[i-1];
	}
	ll ans=0;
	for(int i=0;i<=n;i++)
	{
		if(x[i]>m)
		{
			break;
		}
		ans=max(ans,i+2*(m-x[i])/b);
	}
	cout<<ans;
}
