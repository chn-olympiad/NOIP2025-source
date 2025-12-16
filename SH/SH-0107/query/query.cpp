#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,a[50004],q;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
//	for(int i=1;i<=n;i++)
//		cout<<a[i]<<" ";
//	cout<<"\n";
	cin>>q; 
	while(q--)
	{
		int L,R;cin>>L>>R;
		unsigned long long ans=0;
		if(L==R)	//Ãÿ ‚–‘÷ A 
		{
			for(ll i=1;i<=n;i++)
			{
				ll maxn=-2147483648;
				for(ll j=max(ll(1),i-L+1);j<=min(i,n-L+1);j++)
					maxn=max(maxn,a[j+L-1]-a[j-1]);
				ans^=i*maxn;
//				cout<<maxn<<" "<<ans<<"\n";
			}
			cout<<ans<<"\n";
			continue;
		}
		for(ll i=1;i<=n;i++)
		{
			ll maxn=-2147483648;
			for(ll l=L;l<=R;l++)
			{
				for(int j=max(ll(1),i-l+1);j<=min(i,n-l+1);j++)
					maxn=max(maxn,a[j+l-1]-a[j-1])/*,cout<<"*"<<maxn<<"* "*/;
			}
			ans^=i*maxn;
//			cout<<i<<" "<<maxn<<" "<<ans<<"\n";
		}
		cout<<ans<<"\n";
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
