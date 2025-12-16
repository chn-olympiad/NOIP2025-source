#include <bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define of(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define P_B push_back
const int inf=0x3f3f3f3f;
const ll INF=9e18;
const int N=-1;
const int mod=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int n,m;cin>>n>>m;
		fo(i,1,n) {int x;cin>>x;}
		ll ans=1;
		while(n--) ans=ans*2%mod;
		cout<<ans<<endl;
	}
	return 0;
}
/*
in1:

out1:

*/
