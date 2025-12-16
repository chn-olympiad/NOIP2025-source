#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005,mod=998244353;
int a[maxn],n,m,nxt[maxn],pw2[maxn],inv[maxn],fac[maxn],dp[maxn][maxn*2];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int C(int x,int y){
//	cout<<"C:"<<x<<" "<<y<<"\n";
	if(x<y||x<0||y<0)return 0;
	if(x==0||y==0)return 1;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve(){
	int ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		nxt[i]=i;
		for(int j=1;j<i;j++){
			if(a[j]*2>=a[i]){
				nxt[i]=j;
				break;
			}
		}
	}
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//	cout<<"\n";
//	for(int i=1;i<=n;i++)cout<<nxt[i]<<" ";
//	cout<<"\n";
//	for(int i=1;i<=n;i++){
//		if(i==nxt[i])continue;
//		for(int j=i;j<=2*i;j++){
//			for(int l=i-nxt[i];l<=2*(i-nxt[i]);l++){
//				dp[i][j]=(dp[i][j]+C(l-1,i-nxt[i]-1)*C(j-l-2,nxt[i]-1))%mod;
//				cout<<i<<" "<<j<<" "<<l<<" "<<dp[i][j]<<"\n";
//			}
//			if(j==m||j==m-1)ans+=dp[i][j];
//		}
//	}
	for(int i=(m-1)/2+1;i<=m+1&&i<=n;i++){
		if(i==nxt[i])continue;
		for(int j=(i-nxt[i]);j<(i-nxt[i])*2;j++){
			ans=(ans+C(i-nxt[i],j-(i-nxt[i]))*C(nxt[i]-1,m-j)%mod*pw2[n-i]%mod)%mod;
//			cout<<"out:"<<i<<" "<<j<<" "<<ans<<"\n";//" "<<C(i-nxt[i],j-(i-nxt[i]))<<" "<<C(nxt[i]-1,m-j)<<"\n";
		}
		if(i==n){
			for(int j=(i-nxt[i]);j<(i-nxt[i])*2;j++){
				ans=(ans+C(i-nxt[i],j-(i-nxt[i]))*C(nxt[i]-1,m-j-1));
//				cout<<"out:"<<i<<" "<<j<<" "<<ans<<"\n";
			}
		}
//		ans=(ans+C(nxt[i]-1,m-(i-nxt[i]));
	}
	cout<<(pw2[n]-ans+mod)%mod<<"\n";
}
void init(){
	for(int i=1;i<maxn;i++)pw2[i]=pw2[i-1]*2%mod;
	fac[0]=inv[0]=1;
	for(int i=1;i<maxn;i++)fac[i]=fac[i-1]*i%mod;
	for(int i=1;i<maxn;i++)inv[i]=qpow(fac[i],mod-2)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	pw2[0]=1;
	init();
//	cout<<2*qpow(2,mod-2)<<"\n";
//	cout<<inv[2]<<" "<<qpow(2,16)<<" "<<C(2,2)<<" "<<C(5,3)<<"\n"; 
	while(t--)solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/

