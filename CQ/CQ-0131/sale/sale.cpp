#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define debug(x) cerr<<#x<<':'<<x<<endl
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=1e4+5,mod=998244353;
int C,T;
int n,m;
int a[N];
int fac[N],ifac[N];
int f[N];
int pw[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) (res*=a)%=mod;
		b>>=1,(a*=a)%=mod;
	}
	return res;
}
int Comb(int x,int y){
	return fac[x]*ifac[x-y]%mod*ifac[y]%mod;
}
struct node{
	int v,w;
}b[N];
bool cmp(node x,node y){
	if(x.v*2/x.w==y.v*2/y.w) return x.v>y.v;
	return x.v*2/x.w>y.v*2/y.w;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(C==18||C==16){
		cout<<pw[n]<<endl;
		return;
	}
	if(m==2){
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		int ans=pw[n];
		a[n+1]=0;
		for(int i=2;i<=n;i++){
			if(a[i]*2<=a[1]) break;
			for(int j=i+1;j<=n+1;j++){
				if(a[i]+a[j]<a[1]){
					ans=(ans-pw[n-j+1]+mod)%mod;
					break;
				}
			}
		}
		cout<<ans<<endl;
		return;
	}
	int sum=0;
	for(int bit=0;bit<(1<<n);bit++){
		for(int i=1;i<=n;i++){
			if(bit&(1<<(i-1))) b[i]={a[i],2};
			else b[i]={a[i],1};
		}
		sort(b+1,b+n+1,cmp);
		int ans=0,now=m;
		for(int i=1;i<=n;i++){
			if(now>=b[i].w) now-=b[i].w,ans+=b[i].v;
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-b[i].w]+b[i].v);
			}
		}
//		for(int i=1;i<=n;i++) cout<<(bool)(bit&(1<<(i-1)))+1<<' ';
//		cout<<endl;
//		cout<<f[m]<<' '<<ans<<endl;
		if(f[m]==ans){
			sum++;
			
		}
//		else {
//			for(int i=1;i<=n;i++) cout<<(bool)(bit&(1<<(i-1)))+1<<' ';
//			cout<<endl;
//		}
	}
	cout<<sum<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	pw[0]=fac[0]=1;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod;
	for(int i=0;i<=10000;i++) ifac[i]=qpow(fac[i],mod-2);
	for(int i=1;i<=10000;i++) pw[i]=pw[i-1]*2%mod;
	while(T--) solve();
	return 0;
}

