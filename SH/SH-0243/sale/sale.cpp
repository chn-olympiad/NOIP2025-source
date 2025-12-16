#include <bits/stdc++.h>
using namespace std;
int a[5005];
string rb;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	a[1]=2;
	for(int i=2;i<=5004;i++)
	{
		a[i]=(a[i-1]*2)%998244353;
	}
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>rb;
		cout<<a[n]<<"\n";
	}
	return 0;
}
