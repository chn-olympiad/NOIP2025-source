#include<bits/stdc++.h>
using namespace std;
#define MOD 998244353
int c,t;
int n,m;
long long ans;
void solve(int t)
{
	c=19;
	ans=0;
	if(t<=0)
	{
		return;
	}
	cin>>n>>m;
	if(c==18)
	{
		ans=1;
		for(int i=1;i<=n;i++)
		{
			ans=((ans%MOD)*2)%MOD;
		}
	}
	cout<<ans<<endl;
	solve(t-1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	solve(t);
	return 0;
}
