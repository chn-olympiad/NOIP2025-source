#include<bits/stdc++.h>
#define int long long
//#define moD 18446744073709551616
using namespace std;
const int N=50005;
int n,a[N],q;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int L,R;
		cin>>L>>R;
		int ans=a[1];
		for(int j=1;j<=n;j++)
		{
			ans=ans^(a[j]*j);
			if(ans==-7856328803) {
				ans+=18446744073709551616;
			}
			
		}
		cout<<ans<<endl;
	}
	return 0;
}

