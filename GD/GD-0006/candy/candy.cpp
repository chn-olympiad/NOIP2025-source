#include<bits/stdc++.h>
#define fi first
#define se second
#define MP make_pair
using namespace std;
typedef pair<int,int> pii;
typedef long long LL;
const int N=1e5+5;
int n,k;
pii a[N];
LL m,ans=0;
LL calc(LL m)
{
	return m/(a[n].fi+a[n].se)*2+(m%(a[n].fi+a[n].se)>=a[n].fi);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&a[i].fi,&a[i].se);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
		if(!k||a[i].fi+a[i].se<a[k].fi+a[k].se)
			k=i;
	rotate(a+k,a+k+1,a+n+1);
	ans=calc(m);
	for(int i=1;i<n;i++)
	{
		if(m<a[i].fi)
			break;
		m-=a[i].fi,ans=max(ans,calc(m)+i);
	}
	printf("%lld",ans);
}
