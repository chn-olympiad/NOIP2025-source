#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(b);i++)
#define ROF(i,a,b) for(int i=b;i>=(a);i--)
#define ll long long
#define ull unsigned long long
#define lb long double
const int N=5010;
const ll mod=998244353;
const ll inf=1e18+10;
using Vl=vector<ll>;
using PI=array<ll,2>;
using PII=array<ll,3>;
ll c,T,ijc[N],jc[N],a[N],mx,ans,n,m,f[N];
ll fp(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) (res*=x)%=mod;
		(x*=x)%=mod,y>>=1;
	}return res;
}
inline ll C(ll n,ll m){return n<m?0:jc[n]*ijc[n-m]%mod*ijc[m]%mod;}
PI w[N];
bool pf=1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
//	jc[0]=1;
//	FOR(i,1,N-10) jc[i]=jc[i-1]*i%mod;
//	ijc[N-10]=fp(jc[N-10],mod-2);
//	ROF(i,1,N-10) ijc[i-1]=ijc[i]*i%mod;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;ans=0;pf=1;
		FOR(i,1,n) cin>>a[i],pf&=(i==1||a[i]==a[i-1]);
		if(n<=20){
			FOR(S,0,(1<<n)-1){
				FOR(i,1,n) w[i]={1+((S>>(i-1))&1),i};
				sort(w+1,w+n+1,[&](const PI &x,const PI &y){return (y[0]*a[x[1]])^(x[0]*a[y[1]])?(y[0]*a[x[1]])>(x[0]*a[y[1]]):(a[x[1]]^a[y[1]]?a[x[1]]>a[y[1]]:x[1]<y[1]);});
//				FOR(i,1,n) cout<<w[i][1]<<":"<<a[w[i][1]]<<' '<<w[i][0]<<'\n';
//				cout<<"________________________\n";
				ll res=0,ct=0;
				FOR(i,1,n){
					if(ct+w[i][0]>m) continue;
					res+=a[w[i][1]],ct+=w[i][0];
				}
				//cout<<res<<'\n';
				fill(f,f+m+1,0);
				FOR(i,1,n) ROF(j,w[i][0],m) f[j]=max(f[j],f[j-w[i][0]]+a[w[i][1]]);
				ans+=(res==f[m]);
			}
			cout<<ans<<'\n';continue;
		}
		if(pf||m==2*n-1){cout<<fp(2,n)<<'\n';continue;}
		if(m==2*n-2){
			cout<<fp(2,n)-(n&1)<<'\n';
			continue;
		}
		cout<<"0\n";
	}
	return 0;
}
/*
1 1
5 8
10 10 10 10 10
*/
