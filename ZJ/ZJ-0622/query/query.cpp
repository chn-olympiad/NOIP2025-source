#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int n,T,ans,l,r;
int a[50010];
const int mod=18446744073709551616;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	a[0]=0;
	for (int i=1;i<=n;i++) cin>>a[i],a[i]=a[i]+a[i-1];
	cin>>T;
	while (T--)
	{
		cin>>l>>r;
		ans=0;
		if (l==r){
			for (int i=1;i<=n;i++)
			  ans=ans xor (a[i]-a[i-1]+mod)%mod;
		}
		cout<<ans<<endl;
	}
}
//2025.11.29 13.00 AFOed 
