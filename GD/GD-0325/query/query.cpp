#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int M=5e4+5,mod=998244353;
int n,t,a[M],l,r;
ll sum[M];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
		scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;++i)
		{
			ll maxx=-1e18;
			for(int len=l;len<=r;++len)
			{
				for(int j=max(1,i-len+1);j<=min(i,n-len+1);++j)
					maxx=max(maxx,sum[j+len-1]-sum[j-1]);
			}
			ull da1=maxx,da2=i;
			ans^=da1*da2; 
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
