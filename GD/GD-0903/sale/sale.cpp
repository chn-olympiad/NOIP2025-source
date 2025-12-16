#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5005,modd=998244353;
int c,T,n,m,a[maxn];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	while(T--)
	{
		memset(a,0,sizeof a);
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		n=pow(2,n);
		n%=modd;
			cout<<n;

		
	}
	
	return 0;
}
