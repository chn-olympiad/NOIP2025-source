#include<bits/stdc++.h>
#define N 100010
using namespace std;
int n;
long long a[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i <= n;i++) cin>>a[i];
	for(int i = 1;i <= n;i++) sum[i] = a[i]+sum[i-1];
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans = 0;
		for(int i = 1;i <= n;i++){
			long long k = -1e15;
			for(int len = l;len <= r;len++){
				for(int st = max(1,i-len+1),ed = max(1,i-len+1)+len-1;st <= i&&ed <= n;st++,ed++){
					k = max(k,sum[ed]-sum[st-1]);
				}
			}
			k = k*i;
			unsigned long long x = k;
			ans ^= x;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
