#include <bits/stdc++.h>
using namespace std;

#define FILENAME "sale"
typedef long long ll;

const ll mod=998244353;
const int N=5005;

int n,m,a[N];
int w[N];

ll qpow(ll a,ll b) {
	if(b==1) return a;
	ll t=qpow(a,b/2);
	if(b%2==1) return t*t%mod*a%mod;
	return t*t%mod;
}

bool sA() {
	for(int i=2;i<=n;i++) if(a[i]!=a[1]) return 0;
	return 1;
}

bool cmp(int x,int y) {
	if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
	return a[x]>a[y];
}

int c1() {
	int b[20];
	for(int i=1;i<=n;i++) b[i]=i;
	sort(b+1,b+1+n,cmp);
	ll res=0,k=m;
	for(int i=1;i<=n;i++) {
		if(k>=w[b[i]]) {
			k-=w[b[i]];
			res+=a[b[i]];
		}
	}
	return res;
}

int c2() {
	ll f[40]={0};
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=w[i];j--) {
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	return f[m];
}

void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	if(sA()) {
		cout<<qpow(2,n)<<endl;
		return;
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++) {
		for(int j=0;j<n;j++) w[j+1]=1+(bool)(i&(1<<j));
		// for(int j=1;j<=n;j++) cerr<<w[j]<<' ';
		// cerr<<c1()<<' '<<c2()<<' '<<i<<endl;
		if(c1()==c2()) ans++;
	}
	cout<<ans<<endl;
}

int main() {
	freopen(FILENAME".in","r",stdin);
	freopen(FILENAME".out","w",stdout);
	int T=1;
	cin>>T>>T;
	while(T--) solve();
	return 0;
}
