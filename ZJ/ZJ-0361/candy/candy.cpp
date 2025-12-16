/*
ntx rp++
zzh rp++
dsy rp++
zxh rp++
ymz rp++
dhf rp++
rzc rp++
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
const int N=1e5+5;
int n,m;
pair<int,int> a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i) 
	{
		scanf("%lld%lld",&a[i].fi,&a[i].se);
	}
	sort(a+1,a+n+1);
	int mn=1e18,pos;
	for(int i=1;i<=n;++i)
	{
		int x=a[i].fi+a[i].se;
		if(x<mn||x==mn&&a[i].fi>a[pos].fi) mn=x,pos=i;
	}
	int cnt=m/mn*2,k=m-cnt/2*mn;
	bool fg=0;
	for(int i=1;i<=n;++i)
	{
		if(i==pos) continue;
		if(k>=a[i].fi) {k-=a[i].fi,cnt++;continue;}
		if(i!=n&&a[i].fi+a[i+1].fi<mn) {k+=mn,k-=a[i].fi+a[i+1].fi,i++;continue;}
		if(fg&&a[i].fi>=a[pos].fi||!fg&&a[i].fi>a[pos].se) break;
		if(fg) k+=a[pos].fi;
		else k+=a[pos].se;
		k-=a[i].fi,fg=!fg;
	}
	printf("%lld\n",cnt);
	return 0;
}
