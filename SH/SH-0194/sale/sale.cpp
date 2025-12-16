#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll M=5003;
const ll MOD=998244353;
ll c,t;
struct candy{ll a,w,id;}cdy[N],cd[N];
bool cmp(const candy&p,const candy&q){
	if(p.a*q.w!=q.a*p.w) return p.a*q.w>q.a*p.w;
	if(p.a!=q.a) return p.a>q.a;
	return p.id<q.id;
}
ll n,m,f[12][30],ansbf;
void dfsbf(ll ider){
	if(ider<=n){
		cdy[ider].w=1;
		dfsbf(ider+1);
		cdy[ider].w=2;
		dfsbf(ider+1);
		return ;
	}
	for(ll i=1;i<=n;i++) cd[i]=cdy[i];
	sort(cd+1,cd+1+n,cmp);
//	for(ll i=1;i<=n;i++) cout<<cd[i].a<<' '<<cd[i].w<<endl;
	for(ll i=0;i<=n;i++) for(ll j=0;j<=m;j++) f[i][j]=0;
	ll restx=0,qian=m;
	for(ll i=1;i<=n;i++)
		if(qian>=cd[i].w){
			qian-=cd[i].w;
			restx+=cd[i].a;
		}
	for(ll i=1;i<=n;i++)
		for(ll j=0;j<=m;j++)
			if(j>=cd[i].w) f[i][j]=max(f[i-1][j],f[i-1][j-cd[i].w]+cd[i].a);
			else f[i][j]=f[i-1][j];
	ll resdp=0;
	for(ll j=0;j<=m;j++) resdp=max(resdp,f[n][j]);
//	cout<<"restx="<<restx<<" resdp="<<resdp<<endl;
	if(restx==resdp) ansbf++;
}
void solve12345(){
	for(ll q=1;q<=t;q++){
		ansbf=0;
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>cdy[i].a,cdy[i].id=i; 
		dfsbf(1);
		cout<<ansbf<<endl;
	} 
}
ll qpow(ll x,ll ci){
	if(ci==0) return 1LL; if(ci==1) return x;
	ll jidi=qpow(x,ci/2);
	if(ci%2==0) return jidi*jidi%MOD;
	return jidi*jidi%MOD*x%MOD;
}
void solve18(){
	for(ll q=1;q<=t;q++){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>cdy[i].a;
		cout<<qpow(2,n)<<endl;
	}
}
ll ff[N],inv[N],inver[N];
void init(){
	ff[0]=ff[1]=inv[0]=inv[1]=inver[0]=inver[1]=1;
	for(ll i=2;i<=M;i++){
		ff[i]=ff[i-1]*i%MOD;
		inver[i]=(MOD-MOD/i)%MOD*inver[MOD%i]%MOD;
	}
	for(ll i=2;i<=M;i++) inv[i]=inv[i-1]*inver[i]%MOD;
}
ll C(ll nn,ll mm){if(nn<mm) return 0LL; else return ff[nn]*inv[nn-mm]%MOD*inv[mm]%MOD;}
ll a[N];
void solveB(){
	init();
	for(ll q=1;q<=t;q++){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n); reverse(a+1,a+1+n);
		ll res=0;
		for(ll i=0;i<=n;i++){
			if(i==n||i==0) res=(res+1)%MOD;
			else if(i>=2*n-m||i>=m) res=(res+C(n,i))%MOD;
			else{
				if((m-i)%2==0) res=(res+C(n,i))%MOD;
				else{
					ll nd=i+(m-i)/2,xd=0,qm=0;
					for(ll j=1;j<=n;j++) if(a[j]==a[nd]) xd++;
					for(ll j=1;j<=n;j++) if(a[j]>a[nd]) qm++;
					for(ll j=0;j<=nd-qm;j++) res=(res+C(qm,i-j)*C(xd,j))%MOD;
				}
			}
		}
		cout<<res<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=5)
		solve12345();
	else if(c==18)
		solve18();
	else if(c==10||c==11||c==12||c==19||c==20)
		solveB();
	return 0;
}

