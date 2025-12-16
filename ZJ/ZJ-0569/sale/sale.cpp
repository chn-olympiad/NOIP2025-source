#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,ans;
int chos()
{
	ans=1;
	int a[5001];
	for(int i=1;i<=n;i++) scanf("%d",a[i]);
	for(int i=1;i<=n;i++)
	{
		ans*=2;
		ans%=998244353;
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int tt2=1;tt2<=t;tt2++)
	{
		cin>>n>>m;
		chos();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
