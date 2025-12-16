#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned ll
#define pb emplace_back
const int N=50005;
using namespace std;
int n,m;
ll a[N],sum[N];
int rp[N],lp[N];
int q[N];
ull res;
ll w[N];
ull solve(int l,int r)
{
	res=0;
	int L=1,R=0;
	for(int i=1;i<=n-l+1;i++) w[i]=sum[i+l-1]-sum[i-1];
	for(int i=1;i<=n;i++)
	{
		while(L<=R&&q[L]<=i-l) ++L;
		if(i+l-1<=n)
		{
			while(L<=R&&w[q[R]]<w[i]) --R;
			q[++R]=i;
		}
		res^=1ull*i*w[q[L]];
	}
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",a+i),sum[i]=sum[i-1]+a[i];
	scanf("%d",&m);
	while(m--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		printf("%llu\n",solve(l,r));
	}
	return 0;
}
