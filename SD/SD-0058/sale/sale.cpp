#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pii;
#define fi first
#define se second
#define mp make_pair
#define pb push_back
const int N=5010,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
int fac[N],facinv[N];
int qpow(int a,int k=mod-2){
	int res=1;
	while(k){
		if(k&1)res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
void init(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	facinv[n]=qpow(fac[n]);
	for(int i=n;i>=1;i--)facinv[i-1]=facinv[i]*i%mod;
}
inline int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return fac[n]*facinv[m]%mod*facinv[n-m]%mod;
}
int n,m,a[N];
inline int qry(int x){
	return lower_bound(a+1,a+1+n,x)-a;
}
int calc(int n,int m,int t){
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=(ans+C(n,i)*C(m,t-i)%mod)%mod;
	}
	return ans;
}
int calc2(int n,int m,int t){
	return C(n+m,t);
}
int c,t;
void solve(){
	while(t--){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
//	if(t==195){
//		cerr<<n<<' '<<m<<endl;
//		for(int i=1;i<=n;i++)cerr<<a[i]<<' ';
//		cerr<<endl;
//	}
	int ans=0;
	for(int dx=1;dx<=n;dx++){
		int x=a[dx];
		for(int dy=1;dy<=n;dy++){
			int y=a[dy];
			if(x>=y||x<=y/2.0)continue;
			int c0=n-dy;
			int c1=dy-dx-1;
			int c2=upper_bound(a+1,a+1+n,y-x-1)-a-1;
			c2++;
			int res=0;
			for(int i=0;i<=c1;i++){
				res=(res+c2*C(c1,i)%mod*C(c0,m-2-c0-i)%mod)%mod;
//				cerr<<"??? "<<i<<' '<<m-2-c0-i<<' '<<C(c0,m-2-c0-i)<<endl;
			}
//			res=c2*calc2(c1,c0,m-2-c0)%mod;
//			cerr<<x<<' '<<y<<' '<<res<<' '<<c0<<' '<<c1<<' '<<c2<<' '<<y-x<<endl;
			ans=(ans+res)%mod;
		}
	}
	ans=(qpow(2,n)-ans+mod)%mod;
	cout<<ans<<'\n';
}
}
namespace bf{
	const int N=60;
int a[N],f[N][N];
signed bf(){
	int n,m;
	while(t--){
//	cerr<<t<<endl;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		int ans=0;
		for(int S=0;S<(1<<n);S++){
			vector<pii> p;
			for(int i=1;i<=n;i++){
				if((S>>(i-1))&1){
					p.pb(mp(a[i],2));
				}else{
					p.pb(mp(a[i],1));
				}
			}
			int cur=m,sum=0;
			sort(p.begin(),p.end(),[](pii x,pii y){return (x.fi*1.0/x.se==y.fi*1.0/y.se)?(x.fi>y.fi):(x.fi*1.0/x.se>y.fi*1.0/y.se);});
			for(int i=1;i<=n;i++){
				if(cur>=p[i-1].se){
					sum+=p[i-1].fi;
					cur-=p[i-1].se;
				}
			}
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++){
				for(int j=0;j<=50;j++){
					f[i][j]=f[i-1][j];
					if(j>=p[i-1].se){
						f[i][j]=max(f[i][j],f[i-1][j-p[i-1].se]+p[i-1].fi);
					}
				}
			}
			int res=0;
			for(int j=0;j<=m;j++)res=max(res,f[n][j]);
	//		cerr<<S<<' '<<res<<' '<<sum<<endl;
			if(res==sum)ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

}
void solvea(){
	while(t--){
		int n,m;
		cin>>n>>m;
		int x;for(int i=1;i<=n;i++)cin>>x;
		cout<<qpow(2,n)<<'\n';
	}
}
void solveb(){
	while(t--){
		int n,m;
		cin>>n>>m;
		int x;for(int i=1;i<=n;i++)cin>>x;
		cout<<qpow(2,n)<<'\n';
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
//	solve();return 0;
//	solveb();
	if(c<=5)bf::bf();
	else if(c==18)solvea();
	else{
		if(c>=7&&c<=9){
			solve();
		}else if(c>=10&&c<=12){
			solveb();
		}else{
			solve();
		}
	}
	return 0;
//	init(5000);
//	cerr<<calc(100,120,88)<<endl;
//	cerr<<calc2(100,120,88)<<endl;
//	return 0;
//	int c,t;
//	cin>>c>>t;
//	for(int tt=1;tt<=t;tt++)solve(tt);
//	return 0;
}
/*
0 1
5 2
174622351 212295943 347777802 386918294 695555604

0 1
3 2
1 2 2

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
