#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
typedef unsigned long long ull;
typedef long long ll;
const ull N=50010,lgN=17;
const ll inf=0x3f3f3f3f3f3f3f3f;
ull n,q,lg[N],l,r;
ll a[N],s[N],f[N][lgN];
ll qry(ull l,ull r)
{
	if(l>r) return -inf;
	ull x=lg[r-l+1];
	return std::max(f[l][x],f[r-(1ull<<x)+1][x]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%llu",&n);lg[0]=~0ull;
	for(ull i(1);i<=n;++i) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i],f[i][0]=s[i],lg[i]=lg[i>>1]+1;
	for(ull j(1);1ull<<j<=n;++j)
	{
		for(ull i(1);i+(1ull<<j)-1<=n;++i)
		{
			f[i][j]=std::max(f[i][j-1],f[i+(1ull<<(j-1))][j-1]);
		}
	}
	scanf("%llu",&q);
	while(q--)
	{
		scanf("%llu%llu",&l,&r);
		ull opt=0;
		for(ull i(1);i<=n;++i)
		{
			ll res=-inf;
			for(ull lf(i>=r?i-r+1:1);lf<=i;++lf)
			{
				// l+lf-1<=rt<=r+lf-1
				res=std::max(res,qry(std::max(l+lf-1,i),std::min(r+lf-1,n))-s[lf-1]);
			}
//			printf("%llu:%lld\n",i,res);
			opt=opt^((ull)((ll)i*res));
		}
		printf("%llu\n",opt);
	}
	return 0;
}
// O(qnr)
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
