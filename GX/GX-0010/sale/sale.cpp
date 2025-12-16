#include<bits/stdc++.h>
#define pb emplace_back
#define mp make_pair
#define pob pop_back
using namespace std;
typedef long long ll;
const ll maxn=100007,p=998244353;
ll n,m,cid,a[maxn],b[maxn],id[maxn],c[2][maxn],pw[maxn],ans;
ll frac[maxn],inv[maxn],s3[maxn],rev[maxn];
void ups(ll &a,ll b){a=(a+b>=p)?(a+b-p):(a+b);}
void mul(ll &a,ll b){a=(a<b)?(a+p-b):(a-b);}
ll qpow(ll a,ll b){ll E=1; for(;b;b>>=1,a=a*a%p)if(b&1) E=E*a%p; return E;}
void init(void){
	pw[0]=frac[0]=1;
	for(ll i=1;i<maxn;i++) pw[i]=pw[i-1]*2%p,frac[i]=frac[i-1]*i%p;
	inv[maxn-1]=qpow(frac[maxn-1],p-2);
	for(ll i=maxn-1;i>=1;i--) inv[i-1]=inv[i]*i%p;
}
ll C(ll a,ll b){return (a<b||b<0)?0:frac[a]*inv[b]%p*inv[a-b]%p;}
ll solve(void){
	ans=0;
	for(ll i=1;i<=n;i++) b[2*i-1]=a[i],b[2*i]=2*a[i];
	for(ll i=1;i<=2*n;i++) id[i]=i;
	sort(id+1,id+1+2*n,[&](ll x,ll y){
		if(b[x]==b[y]){
			if((x&1)==(y&1)) return x<y;
			else return (bool)(x&1);
		}
		return b[x]>b[y];
	});
	for(ll i=1;i<=2*n;i++){
		c[0][i]=c[0][i-1],c[1][i]=c[1][i-1];
		c[id[i]&1][i]++;
		rev[id[i]]=i;
	}
	//for(ll i=1;i<=2*n;i++) cout<<id[i]<<" "; cout<<"\n";
	for(ll y=1;y<=2*n;y++){
		s3[y]=s3[y-1];
		if(id[y]%2==0) ups(s3[y],pw[c[0][2*n]-c[0][y]]);
	}
	for(ll z=1,su,cur,s2;z<=2*n;z++){
		if(id[z]%2==0) continue;
		for(ll x=z-1,cy=z+1;x>=1;x--){
			if(id[x]&1) continue;
			if((id[x]+1)/2==(id[z]+1)/2) continue;
			if(b[id[x]]>=2*b[id[z]]) break;
			for(;cy<=2*n&&b[id[cy]]+b[id[x]]>=2*b[id[z]];cy++);
			cur=C(c[0][x-1]-1,m-2-c[1][z-1]);
			s2=s3[2*n],mul(s2,s3[cy-1]);
			//cout<<z<<" "<<x<<" "<<s2<<" "<<cy<<" "<<b[id[cy]]+b[id[x]]<<" "<<2*b[id[z]]<<"\n";
			ups(ans,cur*(s2+1)%p);
		}
		//cout<<z<<" "<<su<<"\n";
	}
	return (pw[n]-ans+p)%p;
}
int main(void){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	ll T=1; cin>>cid>>T;
	init();
	for(;T--;){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		cout<<solve()<<"\n";
	}
	return 0;
}