#include<bits/stdc++.h>
using namespace std;
unsigned long long n,ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		ans+=i^n;
	}
	cout<<ans;
}
