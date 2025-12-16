#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,a[100005],sum[100005],q,l,r,s[3005][3005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l>>r;
	}
	return 0;
}
