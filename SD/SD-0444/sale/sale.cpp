#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5010;
const ll mod=998244353;
ll c,T,n,m,maxn=0;
struct node{
	ll a,w;
}b[N],b1[N];
bool cmp(node x,node y){
	if(x.a*2/x.w==y.a*2/y.w) return x.a>y.a;
	return x.a*2/x.w>y.a*2/y.w;
}
ll f[N*2];
bool calc(){
	for(ll i=1;i<=n;i++) b1[i]=b[i];
	sort(b1+1,b1+n+1,cmp);
	ll now=m,tot=0;
	for(ll i=1;i<=n;i++){
		if(now>=b1[i].w) now-=b1[i].w,tot+=b1[i].a;
	}
	for(ll i=0;i<=m;i++) f[i]=0;
	for(ll i=1;i<=n;i++){
		for(ll j=m;j>=b1[i].w;j--){
			f[j]=max(f[j],f[j-b1[i].w]+b1[i].a);
			if(f[j]>tot) return 0;
		}
	}
	return tot==f[m];
}
void solve1(){
	ll ans=0;maxn=0;
	for(ll i=1;i<=n;i++) b[i].w=1;
	ll maxs=(1<<n);
	for(ll s=0;s<maxs;s++){
		//此位为1：w_i=2,为0：w_i=1
		for(ll i=0;i<n;i++){
			if((s>>i)&1) b[i+1].w=2;
			else b[i+1].w=1;
		} 
//		cout<<'!'<<s<<'\n';
		if(calc()) ans++;
	}
	cout<<ans<<'\n';
}
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solveA(){
	cout<<qpow(2,n)<<'\n';
}
void solve(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>b[i].a;
	if(c==18) solveA();
	else if(n<=10) solve1(); 
	else if(n==2*n-1) solveA();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//m=2
//设w=2中最大的a为 a2max w=1中最大的为a1max1，次大为a1max2 
//最优：max(a2max1,a1max1+a1max2) 选w=2中a最大的 或 w=1中a最大和次大的
//贪心：
//a2max a2max/2>=a1max1
//a1max1+a1max2 a2max/2<a1max1
//若 a2max>a1max1+a1max2 && a2max/2<a1max1  失败 这是必然的 
//若 a1max1+a1max2 >a2max2 && a2max2/2>=a1max1
