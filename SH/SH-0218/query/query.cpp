#include<stdio.h>
#include<iostream>
using namespace std;
long long n,a[50001],q,l[1030],r[1030],ans[50001],mod=1;
long long num;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=64;i++)
	{
		mod=mod*2;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		ans[i]=a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		for(int j=1;j<=n;j++)
		{
			ans[j]=a[j];
		}
		ans[1]=ans[1]^(2*ans[2]);
		for(int j=3;j<=n;j++)
		{
			ans[1]=ans[1]^(j*ans[j]);
		}
		cout<<ans[1]%mod;
	}
	//cout<<"18446744073709551603"<<endl<<"8"<<endl<<"4";
	return 0;
}
