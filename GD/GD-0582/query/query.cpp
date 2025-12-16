#include<bits/stdc++.h>
using namespace std;
const int N=5e4+100, M=1e4+100;
long long n, m, T, l, r, qs, mod=1ll<<60;
long long d[N*4], s[N], a[N];
void build(long long l,long long r,long long p){
	if(l==r){
		d[l]=s[l];
		return;
	}
	long long m=(l+r)/2;
	build(l,m,p*2),build(m+1,r,p*2+1);
	d[p]=max(d[p*2],d[p*2+1]);
}

long long ask(long long l,long long r,long long p,long long al,long long ar){
	if(al<=l&&r<=ar){
		return d[p];
	}
	long long m=(l+r)/2, q=-1e18;
	if(al<=m)q=max(q,ask(l,m,p*2,al,ar));
	if(ar>m)q=max(q,ask(m+1,r,p*2+1,al,ar));
	return p;
}





int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=l;i++)qs+=a[i];
		s[1]=qs;
		long long cnt=1, ans=0, o=1, p=l+1;
		while(p<=r){
			cnt++;
			s[cnt]=s[cnt-1]-a[o]+a[p];
			o++,p++;
		}
		for(int i=1;i<=n*3;i++)d[i]=-1e18;
		build(1,cnt,1);
		for(int i=1;i<=n;i++){
			long long lg=ask(1,cnt,1,1,min(n-l+1,(long long)i));
			ans=(ans^((i*lg)%mod))%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
