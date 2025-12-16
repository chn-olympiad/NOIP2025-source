#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int c,t,n,m;
long long ans=1;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=m;i++)
		{
			ans*=2;
			ans%=998244353;
		}
		cout<<ans<<endl;
		ans=1;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;	
}
