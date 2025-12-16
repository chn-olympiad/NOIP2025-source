#include<iostream>
using namespace std;
__int128 mod=1<<64;
int a[50010],n;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--)
	{
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long term=i*a[i]%mod;
			ans^=term;
		}
		cout<<ans<<endl;
	}
	
}
