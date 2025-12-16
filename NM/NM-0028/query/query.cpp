#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,l,r;
long long ans=1,e=1;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=64;i++)
	{
		e*=2;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	for(int j=1;j<=q;j++)
	{
		cin>>l>>r;
		ans=l*a[l]%e;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
