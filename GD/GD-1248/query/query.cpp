#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define endl '\n'
const ll M=5e4+5;
const ull mod=9223372036854775807;
ll n,a[M],q,b[M];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--)
	{
		ll L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++) b[i]=-LLONG_MAX;
		for(int l=1;l+L-1<=n;l++)
		{
			for(int r=l+L-1;r<=min(n,l+R-1);r++)
			{
				for(int i=l;i<=r;i++)
				{
					b[i]=max(b[i],a[r]-a[l-1]);
				}
			}
		}
		ull ans=0; 
		for(int i=1;i<=n;i++)
		{
			ans=ans^((i*b[i]+mod)%mod);
		}
		cout<<ans<<endl;
	} 
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
