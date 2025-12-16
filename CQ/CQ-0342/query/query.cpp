#include <bits/stdc++.h>
using namespace std;
long long n,q,a[50005],s[50005],l,r,mx;
unsigned long long ans,xx;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1; i <= n; i++){
		scanf("%lld",&a[i]);
		s[i] = s[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&l,&r);
		ans = 0;
		for(int i = 1; i <= n; i++){
			mx = -1e18;
			for(long long j = i-r+1; j <= min(n-l+1,1ll*i); j++){
				long long len = min(n,j+r-1)-(max(j,1ll)-1);
				if(len > r || len < l) continue;
				mx = max(mx,s[min(n,j+r-1)]-s[max(j,1ll)-1]);
			}
			xx = mx*i;
			ans = (ans^xx);
		}
		cout << ans << endl;
	}
	return 0;
}
