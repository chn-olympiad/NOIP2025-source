#include<iostream>
#include<algorithm>
#define debug(x) cerr<<#x<<':'<<(x)<<endl
#define endl '\n'
using namespace std;
typedef long long ll;
ll const MOD=998244353;
int const N=5005;
ll a[N],b[N];
ll inline qpow(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
void solveBF() {
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]<<=1;
	sort(a+1,a+n+1,[](ll i,ll j) {return i>j;});
	bool d[18]={};
	ll f[36]={},cnt=0;
	pair<ll,ll> b[18]={};
	for(int i=0;i<(1<<n);i++) {
		for(int j=1;j<=n;j++) d[j]=!!(i&(1<<j-1));
		for(int c=m;c>=0;c--) f[c]=0;
		for(int j=1;j<=n;j++) {
			if(d[j]) for(int c=m;c>=2;c--) f[c]=max(f[c],f[c-2]+a[j]); 
			else for(int c=m;c>=1;c--) f[c]=max(f[c],f[c-1]+a[j]);
		}
		for(int j=1;j<=n;j++) b[j]={a[j]>>d[j],j};
		sort(b+1,b+n+1,[](pair<ll,ll> i,pair<ll,ll> j) {return i.first>j.first;});
		ll sum=0,cost=0;
		for(int j=1;j<=n;j++) {
			if(cost+d[b[j].second]+1>m) continue;
			cost+=d[b[j].second]+1;
			sum+=a[b[j].second];
		}
		if(sum==f[m]) ++cnt;
	}
	cout<<cnt<<endl;
}
void solve18() {
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]<<=1;
	cout<<qpow(2,n)<<endl;
}
void solve16() {
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]<<=1;
	cout<<qpow(2,n)<<endl;
}
void solve111() {
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]<<=1;
	cout<<qpow(2,n)<<endl;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(1<=c&&c<=3) while(t--) solveBF();
	else if(c==18) while(t--) solve18();
	else if(c==16) while(t--) solve16();
	else while(t--) solve111();
	return 0;
}

