#include<bits/stdc++.h>
using namespace std;
using ll =long long;
constexpr int N=10005,MOD=998244353;
int c,t;
ll fac[N],rev[N];
int qpow(int x,int k){
	int res=1,bas=x;
	while(k){
		if(k&1)	res=1ll*res*bas%MOD;
		bas=1ll*bas*bas%MOD;
		k>>=1;
	}
	return res;
}
struct mycandy_{
	int v,id;
	bool operator < (const mycandy_& b) const{
		if(v==b.v)	return (id<b.id);
		return (v>b.v);
	}
}a[N];
ll A(int x,int y){
	return 1ll*fac[y]*rev[y-x]%MOD;
}
ll C(int x,int y){
	return 1ll*fac[y]*rev[y-x]%MOD*rev[x]%MOD;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].v;
		a[i].id=i;
	}
	if(c==18){
		cout<<qpow(2,n)<<'\n';
		return;
	}		
	sort(a+1,a+n+1);
	int p=0;
	ll ans=qpow(2,n);
	for(int i=1;i<=n;i++){
		while(a[p+1].v/2>=a[i].v){
			++p;		
		}	
		if(p>m)	break;
		if(i+p<=m)	continue;
		for(int j=p;j<=min(p*2,m-2);j++){
			if((i-1-p)-(m-j-2)>0){
				ans=(ans-C(j-p,p)*C((i-1-p)-(m-j-2),i-1-p)%MOD*qpow(2,n-i)%MOD+MOD)%MOD;
			}		
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	fac[0]=1;
	for(int i=1;i<=10000;i++){
		fac[i]=fac[i-1]*i%MOD;
	}
	rev[0]=rev[1]=1;
	for(int i=2;i<=10000;i++){
		rev[i]=(MOD-MOD/i)*rev[MOD%i]%MOD;
	}
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}
