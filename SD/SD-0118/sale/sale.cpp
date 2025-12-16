#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define pb emplace_back
namespace lkwbian{
const int mod=998244353;
const int N=5005;
int c,T,n,m;
int C[N][N],pw2[N];
inline int down(int x){
	return x>=mod?x-mod:x;
}
void init(int lm=5000){
	for(int i=0;i<=lm;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=down(C[i-1][j]+C[i-1][j-1]);
		}
	}
	pw2[0]=1;
	for(int i=1;i<=lm;i++)pw2[i]=down(pw2[i-1]<<1);
}
int a[N];
void solve(){
//	cout<<C[300][140]<<' '<<pw2[25]<<'\n';
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
	ll ans=0;
	for(int x=1;x<=n;x++){
		int t=m-x-1;
		if(t<0)continue;
		for(int j=x+1,k=n+1;(a[j]<<1)>a[x];++j){
			if(a[x]==a[j])continue;
			while(a[k-1]+a[j]<a[x])--k;
//			cout<<x<<' '<<j<<' '<<k<<'\n';
			if(t<=j-2)ans=(ans+1ll*C[j-2][t]*pw2[n-k+1])%mod;
		}
	}
	cout<<((pw2[n]-ans)%mod+mod)%mod<<'\n';
	fill(a+1,a+n+1,0);
}
void Main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin>>c>>T;
	init();
	while(T--)solve();
}
}
signed main(){
	lkwbian::Main();
	return 0;
}
