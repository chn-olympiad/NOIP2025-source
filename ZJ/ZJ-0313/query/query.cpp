//¶öÆğÀ´ÁË...
#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,q;
int a[10025];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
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
		int l,r;
		ull ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			ll sum=-0x3f3f3f3f;
			for(int len=l;len<=r;len++)
			{
				for(int j=max(1,i-len+1);j<=i;j++)
				{
					sum=max(sum,1ll*(a[j+len-1]-a[j-1]));
				}
			}
			ans^=(ull)i*sum;
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
