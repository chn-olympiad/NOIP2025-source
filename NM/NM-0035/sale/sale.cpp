#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[100010];
int main()
{
	freopen("sale","r",stdin);
	freopen("sale","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n;
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		int ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=998244353;
		}
		cout<<ans%998244353<<endl;
	}
	return 0;
}
