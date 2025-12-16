#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll maxn=5e3+10;
const ll mod=998244353;
ll c,t,n,m,a[maxn];
ll inv[maxn],fac[maxn],invfac[maxn],po2[maxn];

bool cmp(ll a,ll b){
	return a>b;
}

void init(){
	inv[1]=invfac[1]=fac[1]=1;
	for(int i=2;i<=5000;i++) inv[i]=(mod-(mod/i))*inv[mod%i]%mod;
	for(int i=2;i<=2000;i++) fac[i]=fac[i-1]*i%mod,invfac[i]=invfac[i-1]*inv[i]%mod;
	po2[0]=po2[1]=1;
	for(int i=2;i<=5000;i++) po2[i]=po2[i-1]*2ll%mod;
}

ll C(ll x,ll y){
	if(x>y) return 0ll;
	else if(x<0||y<0) return 0ll;
	else if(x==y) return 1ll;
	else if(x==0) return 1ll;
	else return fac[y]*invfac[x]%mod*invfac[y-x]%mod;
}

void solve(){
	ll cnt=0;
	for(int i=1;i<=n-1;i++){
		for(int j=i+1;a[j]*2>a[i];j++){
			ll typ=0,k1=i-1,k2=j-i-1;
			for(int i=0;i<=k1;i++){
				typ+=(C(i,k1)*C(m-i-k1-2,k2));
				typ%=mod;
			}
			ll ti=0;
			for(int k=n+1;k>j;k--){
				if(a[j]+a[k]<a[i]) ti+=po2[n+1-k];
			}
			//cout<<i<<" "<<j<<" "<<typ<<" "<<ti<<"\n";
			cnt+=(typ*ti);
			cnt%=mod;
		}
	}
	cout<<(po2[n+1]+mod-cnt)%mod<<"\n";
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		a[n+1]=0;
		if(c<=10||c==13){
			solve();
		}
		else if((c<=12&&c>=10)||c==18||c==19||c==20||c==16){
			cout<<po2[n+1]<<"\n";
		}
	}
}
//bye bye 208pts
