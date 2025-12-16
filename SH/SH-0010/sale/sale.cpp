#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5009;
const int mod=998244353;
int id,T,n,m,a[N],nxt[N],pre[N],c[N][N],base[N],ans;
bool cmp(int x,int y){
	return x>y;
}
int ok[N];
int pm[N];
bool cmp2(int x,int y){
	if(a[x]*ok[y]!=a[y]*ok[x]) return a[x]*ok[y]>a[y]*ok[x];
	return a[x]>a[y];
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	a[n+1]=0;
//	for(int i=0;i<(1<<n);i++){
//		for(int j=0;j<n;j++)
//			if((i>>j)&1) ok[j+1]=1;
//			else ok[j+1]=2;
//		for(int j=1;j<=n;j++) pm[j]=j;
//		sort(pm+1,pm+n+1,cmp2);
//		for(int j=1;j<=n;j++) cout<<a[pm[j]]<<' '<<ok[pm[j]]<<' ';
//		cout<<'\n';
//	}
	sort(a+1,a+n+1,cmp);
	nxt[n+1]=n;
	for(int i=n;i>=1;i--){
		nxt[i]=nxt[i+1];
		while(nxt[i]&&a[nxt[i]]*2<=a[i]) nxt[i]--;
	}
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1];
		while(pre[i]<n&&a[pre[i]+1]>=2*a[i]) pre[i]++;
	}
	for(int i=1;i<=n;i++){
		if(m-2-(i-1)<0) continue;
		int k=n+1;
		for(int j=i+1;j<=nxt[i];j++){
			while(a[j]+a[k-1]<a[i]) k--;//cout<<i<<' '<<j<<' '<<k<<' '<<i-1+j-1-i<<' '<<m-2-(i-1)<<'\n';
			if(a[j]+a[k]>=a[i]) continue;
			if(m-2-(i-1)<=i-1+j-1-i) ans=(ans+c[i-1+j-1-i][m-2-(i-1)]*base[n-k+1]%mod)%mod;
		}
	}
	cout<<(base[n]-ans+mod)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=0;i<N;i++) c[i][0]=1;
	for(int i=1;i<N;i++)
		for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	base[0]=1;
	for(int i=1;i<N;i++) base[i]=base[i-1]*2%mod;
	cin>>id>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
5 5
48 33 25 23 23
*/
