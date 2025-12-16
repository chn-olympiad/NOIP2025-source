#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010];
double w[5010];
void work()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+1+n);
	cout<<(a[1]+a[n])%mod<<endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		work();
	}
	return 0;
}
