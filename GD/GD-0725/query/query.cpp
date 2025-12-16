#include<bits/stdc++.h>
#define pb push_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,Q;
ll a[N],sum[N];
struct dat
{
	int l,r;
	ll x;
};
vector<dat> g[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",a+i),sum[i]=sum[i-1]+a[i];
	for(int L=1;L<=n;L++)
		for(int R=L;R<=n;R++)
			g[R-L+1].pb({L,R,sum[R]-sum[L-1]});
	scanf("%d",&Q);
	while(Q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			ll res=-INF;
			for(int j=l;j<=r;j++)
				for(auto [x,y,val]:g[j])
				{
					if(y<i) continue;
					if(x>i) break;
					res=max(res,val);
				}
			ans^=1ull*i*res;	
		}
		printf("%llu\n",ans);
	}
	return 0;
}
