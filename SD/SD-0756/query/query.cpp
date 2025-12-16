#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e4 + 10;
int n,q;
int a[N],b[N]; 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	scanf("%lld",&n);
	for(int i = 1;i <= n;i++){
		scanf("%lld",&a[i]);
		b[i] = a[i] + b[i - 1];
	}
	scanf("%lld",&q);
	int l,r;
	while(q--){
		scanf("%lld%lld",&l,&r);
		int ans = 0;
		for(int i = 1;i <= n;i++){
			int ma = -1000000000000;
			for(int j = 1;j <= n;j++){
				for(int k = j;k <= n;k++){
					if(k - j + 1 >= l && k - j + 1 <= r && i >= j && i <= k && b[k] - b[j - 1] > ma){
						ma = b[k] - b[j - 1];
					}
				}
			}
			ans ^= (long long)((unsigned long long)ma * i);
		}
		printf("%lld\n",ans); 
	}
}
