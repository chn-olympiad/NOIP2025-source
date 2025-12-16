#include <bits/stdc++.h>
using namespace std;
long long n,m,ans = 0,ansl = 0,b[200005],minn = 1e18+1,pos,sum[200005],mo;
bool vis[200005];
struct ppp{
	long long x,y;
}a[200005];
bool cmp(ppp xxx,ppp yyy){
	return xxx.x < yyy.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(long long i = 1;i <= n;++i) cin >> a[i].x >> a[i].y;
	if(n == 1){
		minn = a[1].x + a[1].y;
		if((m % minn) >= a[1].x) cout << 2ll * (m / minn) + 1ll << "\n";
		else cout << 2ll * (m / minn) << "\n";
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	for(long long i = 1;i <= n;++i){
		if(a[i].x + a[i].y < minn) minn = a[i].x + a[i].y,pos = i;
		else if(a[i].x + a[i].y == minn && a[i].x < a[pos].x) pos = i;
	}
	ansl = 2ll*(m / minn),mo = m % minn;
	for(long long i = 1;i <= n;++i){
		sum[i] = sum[i-1] + a[i].x;
		if(mo >= sum[i]) ++ansl;
		if(m < sum[i]) break;
		long long l = (m-sum[i]) / minn;
		if((i + 2ll*l) > ans) ans = i + (l << 1ll);
	}
	if(ansl <= ans) cout << ans << "\n";
	else cout << ansl << "\n";
	return 0;
}
