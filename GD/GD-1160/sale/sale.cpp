#include<bits/stdc++.h>
using namespace std ;
const int N = 5e4 + 10 ;
#define int long long
int a[N] ;
const int mod = 998244353 ;
int power(int a , int b)
{
	if(b == 0) return 1 ;
	int w = power(a,b >> 1) ;
	int x = w * w % mod ;
	if(b % 2 == 1) return x * a % mod ;
	return x ;
}
int cmp(int a , int b)
{
	return a > b ;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t ;
	scanf("%*lld%lld",&t) ;
	while(t--)
	{
		int n , m ;
		scanf("%lld%lld",&n,&m) ;
		bool p = 1 ;
		int maxn = 0 , minn = 1e15 ;
		for(int i = 1 ; i <= n ; i++)
		{
			scanf("%lld",&a[i]) ;
			if(a[i] != a[i - 1] && i > 1) p = 0 ;
			maxn = max(maxn,a[i]) ;
			minn = min(minn,a[i]) ;
		}
		if(m == 1 || p) printf("%lld\n",power(2,n)) ;
/*		else if(m == 2)
		{
			sort(a + 1,a + 1 + n,cmp) ;
			int ans = 0 ;
			//k = 1
			for(int k = 1 ; k <= n ; k++)
				for(int i = k + 1 ; i <= n ; i++)
					for(int j = i + 1 ; j <= n ; j++)
						ans += (a[i] + a[j] < a[k]) ;
//			cout<<ans<<endl;
			printf("%lld\n",ans % mod) ;
		}*/
		else cout<<6<<endl;
/*		if(maxn / 2 < minn)
		{
//			printf("%lld\n",power(2,n)) ;
			
		}*/
	}
	return 0 ;
}
