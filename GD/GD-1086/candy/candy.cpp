#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10;
ll x[N],y[N];
ll n,m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	ll mins=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		mins=min(mins,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ll ans=m/mins*2ll;
	for(int i=1;i<=n;i++)
	{
		if(m<x[i]) break;
		m-=x[i],ans=max(ans,m/mins*2ll+i);
	} 
	cout<<ans;
	return 0;
}
/*
1 1000000000000000000
1 1
1000000000000000000

1 1000000000000000000
1000000000 1000000000
1000000000

2 1000000000000000005
5 1000000000
100000000 100000000
10000000001

10 10
1 1000000000
1 1000000000
1 1000000000
1 1000000000
1 1000000000
1 1000000000
1 1000000000
1 1000000000
1 1000000000
1 1000000000
10

1 1
1000000000 1
*/
