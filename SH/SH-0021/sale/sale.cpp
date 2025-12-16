#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll c=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		c=(c<<1)+(c<<3)+(ch^48);
		ch=getchar();
	}
	return c*f;
}
inline void write(ll x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
const ll N=5009;
const ll MOD=998244353;
ll n,m,a[N],T;
inline ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=(res*x)%MOD;
		x=(x*x)%MOD;
		y>>=1;
	}
	return res;
}
void solveA(){
	while(T--){
		n=read(),m=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
		}
		ll ans=qpow(2,n);
		write(ans),puts("");
	}
}
ll C[N][N];
ll pw[N];
void solveB(){
	for(ll i=0;i<N;i++){
		C[i][0]=1;
		for(ll j=0;j<=i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%MOD;
		}
	}
	pw[0]=1;
	for(ll i=1;i<N;i++){
		pw[i]=pw[i-1]*2%MOD;
	}
	while(T--){
		n=read(),m=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
		}
		sort(a+1,a+n+1,greater<ll>());
		ll ans=0;
		for(ll i=1;i<=n;i++){
			for(ll cnt=1;cnt<=i;cnt++){
				if(cnt<=m){
					ll cur=C[i][cnt]*pw[n-i]%MOD;
					ans=(ans+cur)%MOD;
					continue;
				}
				if(cnt%2==m%2){
					ll cur=C[i][cnt]*pw[n-i]%MOD;
					ans=(ans+cur)%MOD;
					continue;
				}
				else{
					
				}
			}
		}
	}
}
ll b[N],p[N];
ll f[59][59];
void solveBF(){
	pw[0]=1;
	for(ll i=1;i<N;i++){
		pw[i]=pw[i-1]*2%MOD;
	}
	while(T--){
		n=read(),m=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
			p[i]=i;
		}
		ll ans=0;
		for(ll i=0;i<(1<<n);i++){
			for(ll j=1;j<=n;j++){
				if(i&(1<<(j-1))) b[j]=1;
				else b[j]=2;
			}
			auto cmp=[&](ll x,ll y){
				return a[x]*b[y]>a[y]*b[x];
			} ;
			sort(p+1,p+n+1,cmp);
			ll cur=0,lft=0;
			for(ll j=1;j<=n;j++){
				ll x=p[j];
				if(lft+b[x]<=m){
					lft+=b[x];
					cur+=a[x];
				}
			}
			for(ll j=1;j<=n;j++){
				for(ll t=1;t<=m;t++){
					f[j][t]=f[j-1][t];
					if(t>=b[j])
						f[j][t]=max(f[j][t],f[j-1][t-b[j]]+a[j]);
				}
			}
			if(f[n][m]==cur){
				ans++;
			}
		}
		write(ans),puts("");
	}
}
void solve2(){
	pw[0]=1;
	for(ll i=1;i<N;i++){
		pw[i]=pw[i-1]*2%MOD;
	}
	while(T--){
		n=read(),m=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
		}
		ll ans=qpow(2,n);
		if(n==1){
			write(ans),puts("");
			continue;
		}
		sort(a+1,a+n+1,greater<ll>());
		// no1 yes
		// one 1
		for(ll i=2;i<=n;i++){
			ll f2=1;
			ll cur=0;
			if(a[1]>=a[i]*2){
				continue;
			}
			else{
				if(a[i]==a[1]) continue;
				ans--;
			}
		}
		ans%=MOD,ans+=MOD,ans%=MOD;
//		cout<<ans<<endl;
		if(n==2){
			write(ans),puts("");
			continue;
		}
		for(ll i=1;i<=n;i++){
			for(ll j=i+1;j<=n;j++){
				ll f2=0;
				if(i==1&&j==2) f2=3;
				if(i==1&&j!=2) f2=2;
				if(i!=1) f2=1;
				ll lst=max(i,max(j,f2));
				ll act=max(a[i]+a[j],a[f2]);
				ll cur=0;
				if(a[f2]>=a[i]*2){
					cur=a[f2];
				} 
				else if(a[i]*2>a[f2]&&a[f2]>=a[j]*2){
					cur=a[i]+a[j];
				}
				else{
					cur=a[i]+a[j];
				}
//				cout<<i<<" "<<j<<" "<<f2<<" "<<cur<<" "<<act<<endl;
				if(cur!=act){
					ans-=pw[n-lst];
					ans%=MOD;
				}
			}
		}
		ans%=MOD,ans+=MOD,ans%=MOD;
		write(ans),puts("");
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c=read();
	T=read();
	if(c==18){
		solveA();
		return 0;
	}
	if(7<=c&&c<=9||14<=c&&c<=15){
		solve2();
		return 0;
	}
	if(10<=c&&c<=12||19<=c&&c<=20){
		solveB();
		return 0;
	}
//	if(c<=5){
		solveBF();
		return 0;
//	} 
	return 0;
}

