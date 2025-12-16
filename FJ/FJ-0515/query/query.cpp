#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
ll n,a[3005],t,L,R;
ull ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) ans=ans^(ll)(i*a[i]);
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>L>>R;
		cout<<ans<<"\n";
	}
	return 0;
}
