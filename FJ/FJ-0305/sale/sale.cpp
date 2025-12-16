#include<bits/stdc++.h>
using namespace std;
int c,t;
void work()
{
	int n,m;
	cin>>n>>m;
	int a[n+1];
	for(int i=1;i<=n;i++)cin<<a[i];
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	cout<<sum<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int T=1;T<=t;T++)
	{
		work();
	}
	return 0;
}
