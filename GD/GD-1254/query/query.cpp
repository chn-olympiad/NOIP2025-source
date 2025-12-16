#include<bits/stdc++.h>
using namespace std;
long long a[50005];
long long da[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int q;
	cin>>q;
	for (int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		long long ans=0;
		for (int j=1;j<=n;j++)
		{
			ans=ans^(j*a[j]);
		}
		cout<<ans<<endl;
	}
}
