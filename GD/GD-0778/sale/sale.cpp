#include<bits/stdc++.h>
using namespace std;
const int N=5e3;
long long dp[N+5];
struct s {
	int w;
	long long v;
	int num;
} a[N+5],b[N+5];
long long c,t,n,m,ans=0,ccnt;
long long now,money;
bool cmp(s x,s y) {
	if((x.v/x.w)==(y.v/y.w)) {
		if(x.v==y.v) return x.num<y.num;
		else return x.v>y.v;
	} else return (x.v/x.w)>(y.v/y.w);
}
bool bg() {
	now=0,money=m;
	for(int i=1;i<=n;i++) b[i]=a[i];
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++) {
		if(money>=b[i].w) {
			now+=b[i].v;
			money-=b[i].w;
		}
	}
//	cout<<now<<endl;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++) 
		for(int j=m;j>=b[i].w;j--) 
			dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
//	cout<<dp[m]<<endl;
	if(dp[m]==now) return true;
	return false;
}
void ff(int cnt) {
	if(cnt==n) {
//		for(int i=1;i<=n;i++) cout<<a[i].w<<" ";
//		cout<<endl;
		if(bg()) ans++;
		return;
	}
	ccnt++;
	a[ccnt].w=1;
	ff(cnt+1);
	a[ccnt].w=2;
	ff(cnt+1);
	ccnt--;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) {
			scanf("%lld",&a[i].v);
			a[i].num=i;
		}
		ff(0);
		printf("%lld\n",ans%998244353);
	}
	return 0;
}
