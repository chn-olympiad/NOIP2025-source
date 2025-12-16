#include<bits/stdc++.h>
#define int long long
#define gc getchar
#define pc putchar
#define rg register
#define PII pair<int,int>
#define LB lower_bound
#define UB upper_bound
#define fi first
#define se second
using namespace std;
using ll=long long;using db=double;
using ull=unsigned long long;
const ll INF=2e18;
namespace IO{
	inline int read(){
		int x=0,f=1;
		char ch=gc();
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=gc();
		}
		while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
		return x*f;
	}
	inline void write(int x){
		if(x<0) pc('-'),x=-x;
		if(x>9) write(x/10);
		pc(x%10+'0');
	}
}using namespace IO;
const int mod=998244353;
const int N=5e3+10;
int n,m,a[N],p[N],q[N];
int f[N*2];
PII b[N];
inline bool cmp(PII x, PII y){
	if(x.fi*y.se>y.fi*x.se) return 1;
	else if(x.fi*y.se<y.fi*x.se) return 0;
	else return x.se<y.se;
}
inline void solve(){
	n=read(),m=read();
	for(rg int i=1;i<=n;i++) a[i]=read();
	int tmp=count(a+1,a+1+n,a[1]);
	if(m==2*n-1||tmp==n){
		int res=1;
		for(rg int i=1;i<=n;i++) res=res*2%mod;
		write(res%mod),puts("");
		return;
	}
	if(n<=20){
		int cnt=0;
		for(rg int S=0;S<(1<<n);S++){
			for(rg int i=1;i<=n;i++){
				if(S&(1<<(i-1))) b[i]={a[i],2};
				else b[i]={a[i],1};
			}
			sort(b+1,b+1+n,cmp);
			int tmp=m,res1=0;
			for(rg int i=1;i<=n;i++)if(tmp>=b[i].se) res1+=b[i].fi,tmp-=b[i].se;
			for(rg int i=0;i<=m;i++) f[i]=0;
			for(rg int i=1;i<=n;i++){
				for(rg int j=m;j>=0;j--){
					if(j>=b[i].se) 
						f[j]=max(f[j],f[j-b[i].se]+b[i].fi);
				}
			}
//			write(res1),pc(' '),write(f[m]),puts("");
			if(res1==f[m]) cnt++;
		}
		write(cnt%mod),puts("");
		return;
	}
//	for(rg int i=1;i<=n;i++){
//		for(rg int j=1;j<=n;j++){
//			if(a[j]>a[i]&&a[j]<2*a[i]) p[i]++;
//			if(a[j]>a[i]) q[i]++;
//		}
//	}
//	for(rg int k=1;k<=n;k++){//1nums
//		if((m-1-k)%2==0){
//			int num=k+(m-1-k)/2;
//			for(rg int i=1;i<=n;i++)
//		}
//	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C=read(),T=read();
	while(T--) solve();
	return 0;
}
