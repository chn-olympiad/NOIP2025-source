#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(ll i=a;i<=b;++i)
#define Rep(i,a,b) for(ll i=b;i>=a;--i)
#define all(x) x.begin(),x.end()
#define Set(x,y) memset(x,y,sizeof(x))
#define ull unsigned long long
#define ld long double
#define cll const ll
using namespace std;
ll c;
ll read(){
	ll x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-f;
	for(;isdigit(c);c=getchar())x=x*10+c-48;
	return x*f;
}
cll N=5009,MOD=998244353; ll n,a[N],C[N][N],p2[N],m;
ll madd(ll x,ll y){return ((x+y)>=MOD?(x+y-MOD):(x+y));} 
ll qp(ll x,ll y){
	ll ans=1;
	for(;y;y>>=1,x=x*x%MOD)if(y&1)ans=ans*x%MOD;
	return ans;
}
namespace CB{
	ll ax[N],cnt[N],snt[N];
	void solve12(){
		ll ans=p2[n-1];
		rep(i,1,n)ax[i]=a[i]; ll nu=unique(ax+1,ax+1+n)-ax-1; 
		rep(i,1,n)snt[i]=0;
		rep(i,1,n)snt[lower_bound(ax+1,ax+1+nu,-a[i])-ax]++;
		rep(i,1,nu)snt[i]+=snt[i-1]; 
		rep(i,1,nu){
			rep(j,1,snt[i])if((j-m)%2!=0){
				if(j>=m){ans=madd(ans,madd(C[snt[i]][j],-C[snt[i-1]][j]+MOD));}
				ll res=0;
				rep(k,0,(m-j-1)/2){
					if(k>snt[i-1])break;
					if(k<=snt[i-1]-j)continue;
					res+=C[snt[i-1]][k]*C[cnt[i]][j-(snt[i-1]-k)]%MOD;
				}
				ans=madd(ans,res);
			}
		}
		cout<<ans<<endl;
	}
}
namespace BF{
	struct Node{
		ll a,w;
		bool operator<(const Node&x)const{
			return x.a*(3-x.w)<a*(3-w)||x.a*(3-x.w)==a*(3-w)&&x.w<w;
		}
	}w[N]; ll f[N<<1];
	void solve(){
		ll nP=1<<n,ans=0;
		rep(s,0,nP-1){
			rep(i,1,n)w[i].w=(s>>i-1&1)+1,w[i].a=a[i];
			sort(w+1,w+1+n);
			ll mp=m,x=0; rep(i,1,n)if(w[i].w<=mp)mp-=w[i].w,x+=w[i].a;
			rep(i,0,m)f[i]=0;
			rep(i,1,n)Rep(j,w[i].w,m)f[j]=max(f[j],f[j-w[i].w]+w[i].a);
			if(f[m]==x)ans++;
		}
		cout<<ans<<endl;
	}
}
void solvem2(){
	ll ans=1,x=a[n]/2;
	rep(i,1,n)if(a[i]>x){ans=p2[i-1];break;}
	Rep(i,1,n){
		if(a[i]<=x)break;
		Rep(j,1,i-1){
			ll y=n; if(y==i)y--; if(y==j)y--;
			if(a[y]<=a[i]+a[j])ans=madd(ans,p2[j-1]);
		}
	}
	ans=(ans+1==MOD?0:ans+1);
	cout<<ans<<endl;
}
void solve17(){
	if(a[1]==a[2]||a[1]*2<=a[2])cout<<p2[n]<<endl;
	else cout<<p2[n]-1<<endl;
}
void work(){
	cin>>n>>m;
	rep(i,1,n)cin>>a[i];sort(a+1,a+1+n);
	if(c<=5)BF::solve();
	else if(c==7||c==8||c==9||c==14||c==15)solvem2();
	else if(c==16||c==18)cout<<qp(2,n)<<endl;
	else if(c==17)solve17();
	else if(c==10||c==11||c==12)CB::solve12();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0); p2[0]=C[0][0]=1;
	rep(i,1,5000){C[i][0]=1;p2[i]=madd(p2[i-1],p2[i-1]);rep(j,1,i)C[i][j]=madd(C[i-1][j],C[i-1][j-1]);}
	ll T=1;cin>>c>>T;
	while(T--)work();
	return 0;
}

