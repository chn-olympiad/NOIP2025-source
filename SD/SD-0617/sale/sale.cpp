#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ull=unsigned long long;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	const int N=5005,mod=998244353;
	ll _C[N][N],pw2[N];
	void add(ll &a,ll b){
		a+=b;if(a>=mod) a-=mod;
	}
	void work(){
		int n=5000;pw2[0]=_C[0][0]=1;
		for(int i=1;i<=n;i++){
			_C[i][0]=1;
			for(int j=1;j<=i;j++){
				_C[i][j]=_C[i-1][j]+_C[i-1][j-1];
				if(_C[i][j]>=mod) _C[i][j]-=mod;
			}
			pw2[i]=pw2[i-1]+pw2[i-1];if(pw2[i]>=mod) pw2[i]-=mod;
		}
	}
	ll C(ll n,ll m){
		if(n<0||m<0||n<m) return 0;
		return _C[n][m]; 
	} 
	int n,m;pii p[N];
	int a[N],b[N],c[N],ha,hb,hc;
	void get_ans(int x,ll &ans){
		for(int i=1,j=hc;i<=hb;i++){
			while(j&&b[i]+c[j]>=x) j--;
			if(b[i]>=x) break;
			int n1=ha,n2=hb-i,k;k=m-2-n1-n2;
			add(ans,C(n1+n2,n1-k)*pw2[j]%mod);
		}
	}
	void solve(){
		read(n);read(m);for(int i=1;i<=n;i++) read(p[i].fi),p[i].se=-i;
		sort(p+1,p+n+1);
		ll ans=0;
		for(int i=1;i<=n;i++){
			ha=hb=hc=0;
			for(int j=1;j<=n;j++) if(i!=j){
				if(p[j].fi>p[i].fi||(p[j].fi==p[i].fi&&p[j].se>p[i].se)) a[++ha]=p[j].fi;
				else if(p[j].fi*2>p[i].fi) b[++hb]=p[j].fi;
				else c[++hc]=p[j].fi;
			} 
			get_ans(p[i].fi,ans);
		}
		printf("%lld\n",(pw2[n]-ans+mod)%mod);
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	SHEEP::work();
	int T=1;
	read(T);read(T);
	while(T--) SHEEP::solve();
//	cerr<<((&f2)-(&f1))/1024.0/1024.0<<endl;
//	cerr<<clock()-_<<endl; 
	return 0;
}
//-Wall真神了，差点 0pts了 
//n^2 感觉过不去最大的点 92pts? 
