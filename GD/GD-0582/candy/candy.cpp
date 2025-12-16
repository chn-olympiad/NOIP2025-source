#include<bits/stdc++.h>
using namespace std;
const int N=1e5+100;
long long n, m, b, cnt, s, q, ans, op=1e18;
long long a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b);
		op=min(op,a[i]+b);
	}
	
	cnt=m/op, s=m-op*cnt, q=0, ans=cnt*2;
	sort(a+1,a+1+n);
	
	for(int i=1;i<=n;i++){
		if(!cnt&&a[i]>s) break;
		if(s<a[i]) cnt--, s+=op;
		s-=a[i], q++;
		ans=max(ans,cnt*2+q);
	}
	
	printf("%lld",ans);
	
	return 0;
} 
