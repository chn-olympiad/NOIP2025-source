#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int n,m,a[N];
int fac[N<<1],inv[N<<1];
int w[N],f[N<<1],id[N];
pair <int,int> a1[N],a2[N];
int n1,n2;
#define xx first
#define yy second 
int Pow(int a,int k){
	int ans=1;
	for(;k;k>>=1,a=a*a%mod) if(k&1) ans=ans*a%mod;
	return ans;
}
void init(){
	fac[0]=1;
	for(int i=1;i<2*N;i++) fac[i]=fac[i-1]*i%mod;
	inv[2*N-1]=Pow(fac[2*N-1],mod-2);
	for(int i=2*N-2;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	if(m<0 || m>n || n<0) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int check(){
	int ans1=0;
	fill(f,f+m+1,0);
	for(int i=1;i<=n;i++)
		for(int j=m;j>=w[i];j--)
			f[j]=max(f[j],f[j-w[i]]+a[i]),
			ans1=max(ans1,f[j]);
	n1=n2=0;
	int s=m,ans2=0;
	sort(id+1,id+n+1,[&](int x,int y){
		if(a[x]*w[y]==a[y]*w[x]){
			if(a[x]==a[y]) return x<y;
			return a[x]>a[y];
		}
		return a[x]*w[y]>a[y]*w[x];
	});
	for(int i=1;i<=n;i++){
		if(s>=w[id[i]]) s-=w[id[i]],ans2+=a[id[i]];
	}
	return ans1==ans2;
}
int dfs(int k,int o){
	w[k]=o;
	if(k==n){
		return check();
	}
	return (dfs(k+1,1)+dfs(k+1,2))%mod;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i],id[i]=i;
	cout<<dfs(0,0)<<"\n";
}
//void solve1(){
//	cin>>n>>m;
//	for(int i=1;i<=n;i++) cin>>a[i];
//	sort(a+1,a+n+1);
//	int ans=0;
//	for(int k=0;k<=n && k<=m;k++){
//		if((m-k)&1 && k){
//			for(int i=1;i<=n;i++){
//				ans+=C(n-i,(m-k)/2+k)*fac[(m-k)/2+k]%mod;
//				ans%=mod;
//			}
//		}
////		cerr<<ans<<" ";
//	}
//	cout<<(Pow(2,n)-ans+mod)%mod<<"\n";
//}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c==16 || c==18){
		for(;T--;){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<Pow(2,n)<<"\n";
		}
		return 0;
	}
//	if((c>=10 && c<=12) || c==19 || c==20 || 1){
//		init();
//		for(;T--;) solve1();
//	}
	for(;T--;) solve();
	return 0;
}
/*
0 1
3 3
4 5 6
*/
