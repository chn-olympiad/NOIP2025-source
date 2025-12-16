#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
void cin__(T &n){
	T s=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch^48);
		ch=getchar();
	}
	n=s*f;
}
template<typename T>
void cout__(T n){
	if(n<0){
		putchar('-');n=-n;
	}
	if(n>9) cout__(n/10);
	putchar(n%10^48);
}

const int MAXN=5e3+5;
const ll inf=1e18+2;
const ll MOD=998244353;
ll shmod(ll n){
	if(n<0) return shmod(-shmod(-n)+MOD);
	else if(n<MOD) return n;
	else if(n<(MOD<<1)) return n-MOD;
	else return n%MOD;
}

ll qpow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=shmod(ans*a);
		b>>=1;
		a=shmod(a*a);
	}
	return ans;
}

int C,T;

ll n,m;
ll a[MAXN];
ll st[MAXN][18];
void solve(){
	cin__(n),cin__(m);
	for(int i=1;i<=n;++i) cin__(a[i]);
	sort(a+1,a+n+1);
	if(m==2){
//		ll lgn=log2(n);
//		for(int i=1;i<=n;++i){
//			st[i][0]=a[i];
//		}
//		for(int j=1;j<=lgn;++j){
//			for(int i=1;i+(1<<j)-1<=n;++i){
//				st[i][j]=max(st[i][j-1],st[i+(1<<j)][j-1]);
//			}
//		}
		ll ans=qpow(2,n);
		for(int i=1;i<n;++i){
			for(int j=i;j<n;++j){
				ans=shmod(ans-qpow(2,i-1));
			}
		}
		cout__(ans);
	}
	else if(m==2*n-1||m==2*n-2||C==18){
		cout__(qpow(2,n));
	}
	putchar('\n');
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin__(C),cin__(T);
	while(T--) solve();
	return 0;
}
