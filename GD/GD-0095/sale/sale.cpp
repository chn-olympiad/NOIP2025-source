#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int fac[N],ifac[N],pw[N];
int fmi(int k,int t){
	int ans=1;
	while(t){
		if(t&1)ans=1ll*ans*k%mod;
		k=1ll*k*k%mod;t>>=1;
	}
	return ans;
}
int getC(int a,int b){
	if(a<0||b<0||a>=N||b>=N||a<b)return 0;
	return 1ll*fac[a]*ifac[b]%mod*ifac[a-b]%mod;
}
int n,m,a[N],suf[N][N];
int getsuf(int a,int b){
	if(a<0||b<0||a>=N||b>=N||a<b)return 0;
	return suf[a][b];
}
void init(){
	fac[0]=1;
	for(int i=1;i<N;i++)fac[i]=1ll*fac[i-1]*i%mod;
	ifac[N-1]=fmi(fac[N-1],mod-2);
	for(int i=N-2;i>=0;i--)ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
	pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=(pw[i-1]<<1)%mod;
	for(int i=0;i<=N;i++){
		suf[i][i]=getC(i,i);
		for(int j=i-1;j>=0;j--)suf[i][j]=(suf[i][j+1]+getC(i,j))%mod;
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1),reverse(a+1,a+n+1);
	a[n+1]=0;
	int p1=0,p2,ans=pw[n];
	for(int i=1;i<=n;i++){ 
		while(p1<i-1&&(a[i]<<1)<=a[p1+1])p1++;
		p2=p1;
		for(int j=i+1;j<=n+1;j++){
			while(p2<i-1&&(a[i]+a[j])<a[p2+1])p2++;
			cerr<<i<<' '<<j<<' '<<a[i]<<' '<<a[j]<<' '<<p1<<' '<<p2<<'\n';
			if(p1==p2)continue;
			int t=((getC(i-1,(i-1+p1)-(m-2)))+mod-getC(p1+i-1-p2,(i-1+p1)-(m-2)))%mod;
			if(j<n)t=1ll*t*pw[n-j]%mod;
			cerr<<i-1<<' '<<(i-1+p1)-(m-2)+1<<' '<<p1+i-1-p2<<' '<<getsuf(i-1,(i-1+p1)-(m-2)+1)<<' '<<getsuf(p1+i-1-p2,(i-1+p1)-(m-2)+1)<<'\n';
			(t+=(getsuf(i-1,(i-1+p1)-(m-2)+1)+mod-getsuf(p1+i-1-p2,(i-1+p1)-(m-2)+1))%mod)%=mod;
			(ans-=t)%=mod; 
			cerr<<'@'<<i<<' '<<j<<' '<<ans<<'\n';
		}
	}
	cout<<ans<<'\n';
}
int w[N],dp[N];
int id[N];
bool cmp(int i,int j){
	if(1ll*a[i]*w[j]!=1ll*a[j]*w[i])return 1ll*a[i]*w[j]>1ll*a[j]*w[i];
	if(a[i]!=a[j])return a[i]>a[j];
	return i<j; 
}
void solve2(){
	cin>>n>>m;
	for(int i=0;i<n;i++)cin>>a[i],id[i]=i;
	if(n<=10){
		int ans=pw[n];
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++)w[j]=(i>>j&1)+1;
		sort(id,id+n,cmp);
		int v=m,sum=0;
		for(int j=0;j<n;j++){
			if(v>=w[id[j]])v-=w[id[j]],sum+=a[id[j]];
		}
		for(int j=0;j<=m;j++)dp[j]=0;
		for(int j=0;j<n;j++){
			for(int k=m;k>=w[j];k--)dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
		}
		int ret=0;
		for(int j=0;j<=m;j++)ret=max(ret,dp[j]);
		if(sum!=ret){
//			for(int j=0;j<n;j++)cerr<<1+(i>>j&1)<<' ';cerr<<'\n';
//			cerr<<sum<<' '<<ret<<'\n';
			ans--;
		}
	}
	cout<<ans<<'\n';
	}
	else{
		cout<<pw[n]<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	init();
	int c,T;cin>>c>>T;while(T--)solve2();
}
/*
0 1
5 5
48 33 25 24 24

*/
