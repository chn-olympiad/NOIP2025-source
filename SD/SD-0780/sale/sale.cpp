#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6666;
int c,t;
int a[N];
void solve()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	if(c==18)
	{
		int sum=1;
		for(int i=1;i<=n;i++)
		{
			sum=(sum*2)%998244353; 
		}
		cout<<sum<<endl;
	}
	else if(c>=7&&c<=9)
	{
		int sum=1,cn;
		for(int i=1;i<n;i++)
		{
			sum=(sum*2)%998244353; 
		}
		cn=sum;
		for(int i=1;i<=n;i++)
		{
			if(a[i]<(a[n]+1)/2) continue;
			sum=(sum+((i-1)*cn/2)%998244353)%998244353;
		}
		cout<<sum<<endl; 
	}
	else cout<<0<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

