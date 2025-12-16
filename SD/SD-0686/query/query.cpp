#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[50005],L,R,l,r,maxx1,maxx2,cnt,ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1;i <= n;i++) scanf("%lld",&a[i]);
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&L,&R);
		for(int i = 1;i <= n;i++){
			if(i < L || i > R){
				ans ^= 0;
				continue;
			}
			cnt = 0;
			for(int x = i;x >= L;x--){
				cnt += a[x];
				int cnt1 = 0;
				for(int y = i;y <= R;y++){
					cnt1 += a[y];
					ans ^= ((i * (cnt1 + cnt - a[i])));
				}
			}
		}
		printf("%lld\n",ans); 
	}
	return 0;
} 
