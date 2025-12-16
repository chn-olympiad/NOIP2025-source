#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4 + 10 ;
int n;
int a[N];
int sum[N];
int q;
int lg[N];
unsigned long long ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr); 
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	{ 
		scanf("%lld",a+i);
		sum[i] = sum[i-1] + a[i] ;
	}
	scanf("%lld",&q);
	for(int t=1;t<=q;t++)
	{
		ans = 0 ;
		int L,R;
		scanf("%lld",&L,&R); 
		for(int i=1;i<=n;i++)
		{
			int res = -0x7f7f7f7f7f7f7f ;
			for(int len=L;len<=R;len++)
			{
				for(int l=max(1ll,i-len+1);l<=i;l++)
				{
					int r = min(n,l+len-1);
					res = max( res,sum[r] - sum[l-1] ) ;
				}
			}
			ans = ans ^ (i * res) ; 
		}
		printf("%llu\n",ans); 
	}	
	return 0;
}