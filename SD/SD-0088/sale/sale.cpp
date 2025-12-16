#include<bits/stdc++.h>
#define int long long
#define F(i,l,r) for(int i=(l); i<=(r); ++i)
using namespace std;
const int N=2e5+50,INF=0x3f3f3f3f3f3f3f3f;
const int mod=998244353;

int Cas,T,n,m,ans;
int a[N],nxt[N];
int fac[N],inv[N],ifac[N];

inline int fpm(int x,int p){
	int res=1;
	for(; p; p>>=1,x=x*x%mod) if(p&1) res=res*x%mod;
	return res;
}
inline void init(){
	fac[0]=fac[1]=inv[0]=inv[1]=ifac[0]=ifac[1]=1;
	F(i,2,1e5){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
		ifac[i]=ifac[i-1]*inv[i]%mod;
	}
}
inline int C(int n,int m){
	if(!n&&!m) return 1;
	if(!n||m>n) return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}

struct node{
	int a,k;
	int idx;
}s[N];
void chk(){
	sort(s+1,s+n+1,[](node a,node b){ return (1.0*a.a/a.k==1.0*b.a/b.k)?(a.a>b.a):(1.0*a.a/a.k>1.0*b.a/b.k); });
	int ax=0,ay=0,lst=m,f[m+5]={0};
	F(i,1,n){
		if(lst>=s[i].k) lst-=s[i].k, ax+=s[i].a;
		for(int j=m; j>=s[i].k; --j) f[j]=max(f[j], f[j-s[i].k]+s[i].a);
	}
	F(j,0,m) ay=max(ay,f[j]);
	ans+=(ax==ay);
	sort(s+1,s+n+1,[](node a,node b){ return a.idx<b.idx; });
//	if(ax!=ay){
//		cout<<ax<<' '<<ay<<'\n';
//		F(i,1,n) cout<<s[i].k<<' ';
//		cout<<'\n';
//	}
}
void DFS(int p){
	if(p>n) return chk();
	s[p].k=1, DFS(p+1);
	s[p].k=2, DFS(p+1);
}
void Sub1(){
	F(i,1,n) cin>>s[i].a,s[i].idx=i;
	DFS(1);
	cout<<ans<<'\n';
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	init();
	cin>>Cas>>T;
	F(cas,1,T){
		cin>>n>>m;
		ans=0;
		if(Cas&&Cas<=6){ Sub1(); continue; }
		F(i,1,n) cin>>a[i];
		if(Cas==18 || Cas==16){
			cout<<fpm(2,n)<<'\n';
			continue;
		}
		if(Cas==17){
			sort(a+1,a+n+1);
//			cout<<a[1]<<' '<<a[2]<<'\n';
			cout<<(fpm(2,n)-(a[1]!=a[2]&&a[1]*2>a[2])+mod)%mod<<'\n';
			continue;
		}
		if(Cas==7||Cas==8||Cas==9||Cas==14 ||Cas==15){
			sort(a+1,a+n+1);
			int mx=a[n]; double mid=a[n]/2.0;
			for(int i=n-1; i&&a[i]>mid; --i){
				if(a[i]==mx) continue;
				int k=mx-a[i], p=lower_bound(a+1,a+n+1,k)-a-1;
				(ans+=fpm(2,p))%=mod;
			}
			cout<<(fpm(2,n)-ans+mod)%mod<<'\n';
			continue;
		}
		sort(a+1,a+n+1,greater<int>());
		nxt[n+1]=a[n+1]=0;
		for(int i=n; i; --i) nxt[i]=(a[i]==a[i+1]?nxt[i+1]:i+1);
		F(i,1,n){
			for(int j=i-1; j>=0 && i*2-j-2<=m-2; --j){
				int lst=m-2*i+j+2;
				int col=nxt[i]-i-1;
				(ans+=C(i-1,j)*(C(n-i,lst-1)-C(col,lst-1)+mod))%=mod;
			}
		}
		cout<<(fpm(2,n)-ans+mod)%mod<<'\n';
	}
	
	return 0;
}
/*
0 1
5 5
5 4 4 3 3

0 1
5 2
7 4 4 3 3
*/
