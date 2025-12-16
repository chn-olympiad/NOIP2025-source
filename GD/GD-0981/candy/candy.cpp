#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=100010,INF=1e18;
ll n,m,x,y,a[M],b[M],s,t;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(register ll i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x,b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	s=m/b[1]*2;
	for(register ll i=1;i<=n;i++)
	{
		t+=a[i];
		if(t>m)break;
		s=max(s,i+(m-t)/b[1]*2);
	}
	cout<<s;
	return 0;
}
