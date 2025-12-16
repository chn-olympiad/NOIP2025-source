#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
long long mi = 1e18,n,m,x[N],y[N],sum[N];
inline bool check(long long x){
	long long ans = 1e18;
	for(int i = x%2;i<=n;i+=2){
		ans = min(ans,sum[i]+(x-i)/2*mi);
	}
	return ans<=m;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		mi = min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(int i = 1;i<=n;i++) sum[i] = sum[i-1]+x[i];
	long long l = 0,r = m+1;
	while(l+1<r){
		long long w = (l+r)/2;
		if(check(w)) l = w;
		else r = w;
	}
	printf("%lld\n",l);
	return 0;
}
