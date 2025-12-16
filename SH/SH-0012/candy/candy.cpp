#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e10,N=1e5+5;
int x[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n,m;
	cin>>n>>m;
	int mn=inf;
	for(int i=1;i<=n;i++)
	{
		int a,b;
		cin>>a>>b;
		x[i]=a,mn=min(mn,a+b);
	}
	sort(x+1,x+n+1);
	int ans=(m/mn)*2;
	for(int i=1;i<=n;i++)
	{
		m-=x[i];
		if(m>=0)ans=max(ans,i+(m/mn)*2);
	}
	cout<<ans;
}
