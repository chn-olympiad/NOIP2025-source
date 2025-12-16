#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
using namespace std;
int n,m;
int a[500];
void hey() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
void solve1() {
	int ans=1;
	for(int i=1;i<=n;i++) {
		ans=ans*2%mod;
		ans=ans%mod;
	}
	printf("%lld\n",ans);
}


struct str{
	int yuan,idx,w;
	double bi;
}can[500];

int cmp(str x,str y) {
	if(x.bi==y.bi) {
		if(x.yuan==y.yuan) {
			return x.idx<y.idx;
		}
		return x.yuan>y.yuan;
	}
	return x.bi>y.bi;
}

int dp[1000];

bool check(int x) {
//	cout<<x<<'\n';
	memset(dp,0,sizeof(dp));
	for(int i=0;i<n;i++) {
		can[i].yuan=a[i];
		if(x&(1<<i)) {
			can[i].bi=(double)(a[i])/2;
			can[i].w=2;
		} else {
			can[i].w=1;
			can[i].bi=a[i];
		}
		can[i].idx=i;
	}
	int he=m;
	int ss=0;
	sort(can,can+n,cmp);
//	for(int i=0;i<n;i++) {
//		cout<<can[i].yuan<<' '<<can[i].bi<<' '<<can[i].w<<'\n';
//	}
	for(int i=0;i<n;i++) {
		if(he>=can[i].w) {
			he-=can[i].w;
			ss+=can[i].yuan;
		}
	}
	for(int i=0;i<n;i++) {
		for(int j=m;j>=can[i].w;j--) {
			dp[j]=max(dp[j-can[i].w]+can[i].yuan,dp[j]);
		}
	}
//	cout<<dp[m]<<' '<<ss<<' ';
//	cout<<"\n\n\n";
	if(dp[m]==ss) return 1;
	return 0;
}
void solve2() {
	int ans=0;
	for(int i=0;i<(1<<n);i++) {
		if(check(i)) ans++;
		ans=ans%mod;
	}
	printf("%lld\n",ans);
}
void solve3(void) {
	while(1) cout<<"浙江省柯桥中学2025级实验1班缪溢泽 is a s--t-u/p|i?d!";//in case that ccf ban me for 3 years
}
int b[10005];
void solve4(void) {
	int ans=1;
	for(int i=1;i<=n;i++) {
		ans=ans*2%mod;
		ans=ans%mod;
	}
	sort(a,a+n);
	if(a[0]*2>a[1]&&a[0]<a[1]) {
		ans--;
		ans=(ans+mod)%mod;
	}
	printf("%lld\n",ans);
}
signed main() {
	hey();
	int c,t;
	scanf("%lld %lld",&c,&t);
	while(t--) {
		scanf("%lld %lld",&n,&m);
		for(int i=0;i<n;i++) {
			scanf("%lld",&a[i]);
		}
		if(c==18||c==16) {
			solve1();
		} else {
			if(m==2) {
				solve3();
			} else {
				if(c==17) {
					solve4();
				} else {
					solve2();
				}
			}
		}
	}
	return 0;
}
