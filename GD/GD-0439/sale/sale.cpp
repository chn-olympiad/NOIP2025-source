#include<bits/stdc++.h>
using namespace std;
const int N=10010,mod=998244353;
#define int long long
int n,m,a[N],w[N],dp[N],st[N],inv[N],fac[N];
bool cmp(int x,int y){
	if(a[x]/w[x]==a[y]/w[y]) return a[x]>a[y];
	return a[x]/w[x]>a[y]/w[y];
}
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=(ans*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return ans;
}
int c(int k,int n){
	return (fac[n]*inv[k]%mod)*inv[n-k]%mod;
}
void solve1(){
	int ans=0;
	cin>>n>>m;
	long long sum=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=0;i<(1<<n);i++){
		long long sum=0,tmp=m;
		for(int j=1;j<=n;j++){
			st[j]=j;
			if(i&(1<<j-1)) w[j]=2;
			else w[j]=1;
		}
		sort(st+1,st+n+1,cmp);
	//	for(int j=1;j<=n;j++) cout<<st[j]<<" ";
		//cout<<endl;*max_element(dp,dp+m+1)
		for(int j=0;j<=m;j++) dp[j]=0;
		for(int j=1;j<=n;j++){
			if(tmp<w[st[j]]) continue;
			sum+=a[st[j]]; tmp-=w[st[j]];
		}
		for(int j=1;j<=n;j++){
			for(int k=m;k>=w[j];k--){
				dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
			}
		}
		if(*max_element(dp,dp+m+1)==sum) ans++;
	//	cout<<i<<" "<<*max_element(dp,dp+m+1)<<" "<<sum<<endl;
	}
	cout<<ans<<"\n";
}
void solve2(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=qpow(2,2*n-4);
	sort(a+1,a+n+1);
	if(a[n]/2>=a[n-1]){
		ans*=qpow(2,n-2);
		ans%=mod;
	}
	else{
		ans*=qpow(2,n-2)-1;
		ans%=mod;
	}
	ans*=qpow(2,n-2);
	cout<<ans%mod<<'\n';
}
void solve3(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	int ans=0;
	if(m%2==0){
		for(int i=1;i<=n;i+=2){
			ans+=c(i,n);
			ans%=mod;
		}
	}
	else{
		for(int i=0;i<=n;i+=2){
			ans+=c(i,n);
			ans%=mod;
		}
	}
	cout<<(qpow(2,n)-ans+mod)%mod<<"\n";
}
void solve6(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<qpow(2,n)<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T; 
	cin>>c>>T;
	fac[0]=fac[1]=1;
	for(int i=2;i<=5000;i++){
		fac[i]=fac[i-1]*i;
		fac[i]%=mod;
	}
	inv[0]=inv[1]=1;
	for(int i=2;i<=5000;i++){
		inv[i]=qpow(fac[i],mod-2);
	}
	while(T--){
		//solve();
		if(1<=c&&c<=6) solve1(); //n<=10
		else if((7<=c&&c<=9)||c==14||c==15) solve2(); //m=2
		else if((10<=c&&c<=12)||c==19||c==20) solve3(); //B
		//else if(c==16) solve4();
		//else if(c==17) solve5(); 
		else if(c==18) solve6();
		//else solve3();
	}
}
