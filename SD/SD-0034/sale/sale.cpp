#include<bits/stdc++.h>
#define qwq cout<<'\n'
#define qaq return
#define exq exit(0)
#define rep(x,y,z) for(int x=y;x<=z;++x)
#define per(x,y,z) for(int x=y;x>=z;--x)
#define pb push_back(0)
#define fi first
#define se second
#define pii pair<int,int>
#define cmin(x,y) x=min(x,y)
#define cmax(x,y) x=max(x,y)
#define int long long
using namespace std;
using ll=long long;
using ull=unsigned long long;
using i128=__int128;
bool sta__;
constexpr int N=5077;
constexpr int INF=1e18+55;
constexpr int mod=998244353;
void IOS(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
//	cout.tie(0);
}
void Document(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
int ksm(int a,int b){
	int res=1;
	for(;b;b>>=1){
		if(b&1) (res*=a)%=mod;
		(a*=a)%=mod;
	}
	return res;
}
int tp;
int k2[N];
int inv[N];
int jc[N];
void init(){
	k2[0]=1;
	inv[0]=inv[1]=1;
	jc[0]=jc[1]=1;
	rep(i,2,5000){
		jc[i]=jc[i-1]*i%mod;
		inv[i]=ksm(i,mod-2);
	}
	rep(i,1,5000) (inv[i]*=inv[i-1])%=mod;
	rep(i,1,5000) k2[i]=k2[i-1]*2%mod;
}
int _C(int n,int m){
	if(m<0) return 0;
	if(m>n) return 0;
	int res=jc[n];
	(res*=inv[m])%=mod;
	(res*=inv[n-m])%=mod;
	return res;
}
int _;
int n,m;
int a[N];
//int b[N];
int qz[N];
int ans;
void solve(int x){
	int L=1;
	int R=x;
	rep(i,x,n){
		if(a[i]*2>a[x]) R=i;
		else break;
	}
	int jk=m-1;
	jk-=(x-1);
	if(jk<0) return;
//	cout<<x<<' '<<L<<' '<<R;qwq;
	rep(i,L,R){
		if(i==x) continue;
		int len=x-1;
		if(i>x) len+=i-x;
		int res=_C(len-1,jk-1);
		int _l=R+1;
		int _r=n;
		int mx=-1;
		if(a[i]<a[x]){
			(ans+=res)%=mod;
		}
		while(_l<=_r){
			int mid=(_l+_r)>>1;
			if(a[mid]+a[i]<a[x]){
				_r=mid-1;
				mx=mid;
			}
			else _l=mid+1;
		}
		if(mx!=-1){
			int kkl=k2[n-mx+1];
			kkl=(kkl-1+mod)%mod;
			(res*=kkl)%=mod;
			(ans+=res)%=mod;
		}
	}
}
bool end__;
signed main(){
	IOS();
//	cerr<<(&sta__-&end__)/1024/1024;
	Document();
	init();
	cin>>tp>>_;
	
	while(_--){
		cin>>n>>m;
		rep(i,1,n) cin>>a[i];
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		ans=0;
//		rep(i,1,n) cout<<a[i]<<' ';
//		qwq;
		rep(i,1,n){
			solve(i);
//			cout<<ans;
//			qwq;
		}
		int jkl=k2[n];
		jkl=(jkl-ans+mod)%mod;
		cout<<jkl;
		qwq;
	}
	qaq 0;
}
