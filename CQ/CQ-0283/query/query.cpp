#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,a[N],q,sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		int x,y;
		unsigned long long ans=0;
		cin>>x>>y;
		cout<<ans<<endl;
	}
}
