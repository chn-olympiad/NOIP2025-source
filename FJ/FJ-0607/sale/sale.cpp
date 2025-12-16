#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1,MOD=998244353,inf=0x3f3f3f3f;
typedef long long ll;
ll ksm(ll a,ll b)
{
	ll s=1;
	while(b)
	{
		if(b&1) s=s*a%MOD;
		a=a*a%MOD;b>>=1;
	}
	return s;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int n,m,a_i;cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a_i;
		cout<<ksm(2,n)<<endl;
	}
	return 0;
}
