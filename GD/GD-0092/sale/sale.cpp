#include<algorithm>
#include<stdio.h>
#define ll long long
#define N 5005

using namespace std;

ll rd() {
	char c=getchar(); ll x=0, y=1;
	while(!(c >= '0'&& c <= '9' || c == '-')) c=getchar();
	if(c == '-') y=-1, c=getchar();
	while(c >= '0' && c <= '9') x=x*10+c-'0', c=getchar();
	return x*y;
}
int cc, tt;
int n, m;
int a[N];
int lis[N], js[N], n1;
bool cmpa(int x, int y) {return x > y;}
const ll mod=998244353;

ll jc[N], iv[N];
ll fp(ll x, ll y=mod-2) {
	ll ans=1;
	for(; y; y>>=1) {
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
	} return ans;
}
void pre() {
	jc[0]=1; for(int i=1; i<N; i++) jc[i]=jc[i-1]*i%mod;
	iv[N-1]=fp(jc[N-1]); for(int i=N-2; i>=0; i--) iv[i]=iv[i+1]*(i+1)%mod;
}
ll C(ll x, ll y) {return x < y ? 0 : jc[y]*iv[x]%mod*iv[y-x]%mod;}

ll f[N];
ll dp(int s) {
	for(int j=0; j<=m; j++) f[j]=-1e9;
	f[0]=0;
	ll ans=0;
	for(int i=1; i<=n; i++) {
		int x=(s&(1<<(i-1))) ? 1 : 2;
		for(int j=m; j>=x; j--) {
			f[j]=max(f[j], f[j-x]+a[i]);
			ans=max(ans, f[j]);
		}
	}
	return ans;
}

struct node {
	ll x, y;
} b[N];
bool cmp(node x, node y) {return x.y == y.y ? x.x > y.x : x.y > y.y;}

void out(int s) {
	for(int i=1; i<=n; i++) {
		if(s&(1<<(i-1))) printf("1:%lld ", a[i]);
		else printf("2:%lld ", a[i]);
	}
	printf("\n");
}

ll ask(int s) {
	for(int i=1; i<=n; i++) {
		if(s&(1<<(i-1))) b[i]={a[i], a[i]*2};
		else b[i]={a[i], a[i]};
	}
	sort(b+1, b+n+1, cmp);
	int sum=m; ll ans=0;
	for(int i=1; i<=n; i++) {
		int x=1;
		if(b[i].x == b[i].y) x=2;
		if(sum >= x) {
			sum-=x;
			ans+=b[i].x;
		}
	}
	return ans;
}

void case2() {
	ll ans=0;
	sort(a+1, a+n+1, cmpa);
	for(int i=1; i<=n; i++) {
		int R=0;
		for(int j=i-1; j>0; j--) {
			if(a[j] >= a[i]*2) {R=j; break;}
		}
		for(int j=0; j<i; j++) {
			for(int x=0; x<j; x++) {
				if(a[x] > a[i]+a[j]) {
					for(int y=0; y<=x-1; y++) {
						ll num=(y, x-1)*(m-2*y-2, min(R, j)-1-y)%mod;
						num=num*fp(2, n-i)%mod;	
						ans=(ans+num)%mod;
					}
				}
			}
		}
	}
	ans=fp(2, n)-ans+mod; ans%=mod;
	printf("%lld\n", ans);
}

void solve() {
	n=rd(), m=rd();
	for(int i=1; i<=n; i++) a[i]=rd();
	sort(a+1, a+n+1);
	n1=0;
	for(int i=1; i<=n; i++) {
		if(a[i] != a[i-1]) lis[++n1]=a[i], js[n1]=0;
		js[n1]++;			
	}
	
//	case2();
	if(n <= 20) {
		ll ans=0;
		for(int i=0; i<(1<<n); i++) {
			if(dp(i) == ask(i)) {
				ans++;
//				printf("true\n");
			}
//			else {
//				out(i);
//				for(int j=n; j>0; j--) printf("%d:%lld ", (b[j].x == b[j].y ? 2 : 1), b[j].x); printf("\n");
//				printf("false\n");
//			} 
		}
		printf("%lld\n", ans);
		return;
	}	
	printf("%lld\n", fp(2, n));
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cc=rd(), tt=rd();
	pre();
	while(tt--) {
		solve();
	}	
	return 0;
}

