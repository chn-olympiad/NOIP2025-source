#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N = 5e3+10;
const int mod = 998244353;
int c,T,n,m;
int fac[N],inv[N];
bool f=1;
struct node{
	int a,b,id;double val;
}x[N],y[N];
bool cmp(node a,node b){
	if(a.val!=b.val) return a.val>b.val;
	if(a.a!=b.a) return a.a>b.a;
	return a.id<b.id;
}
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
void init(){
	fac[0]=1;for(int i=1;i<=5e3;i++) fac[i]=fac[i-1]*i%mod;
	for(int i=1;i<=5e3;i++) inv[i]=qpow(fac[i],mod-2);
}
int C(int n,int m){
	if(n<m) return 0;
	if(n==m || m==0) return 1;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void Sub0(){
	int f[15][30],ans=0;
	for(int i=0;i<(1<<n);i++){
		memset(f,0,sizeof(f));
		for(int j=1;j<=n;j++){
			x[j].b=((i&(1<<(j-1)))!=0)+1;
			x[j].val=1.0*x[j].a/x[j].b;
			y[j]=x[j];
		}
		for(int j=1;j<=n;j++){
			for(int k=0;k<=m;k++){
				f[j][k]=f[j-1][k];
				if(k>=x[j].b)
					f[j][k]=max(f[j][k],f[j-1][k-x[j].b]+x[j].a);
			}
		}
		sort(y+1,y+1+n,cmp);int sum=0,mm=m;
		for(int j=1;j<=n;j++){
			if(mm>=y[j].b){
				sum+=y[j].a;mm-=y[j].b;
			}
		}
		if(sum>=f[n][m]) ans++;
	}
	cout << ans <<'\n';
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].a;x[i].id=i;
		if(i>1&&x[i].a!=x[i-1].a) f=0;
	}
	if(f || m==2*n-1){
		cout <<qpow(2,n)%mod <<'\n';
	}else{
		Sub0();
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	init();
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
// 9:58 du cuo ti le...
