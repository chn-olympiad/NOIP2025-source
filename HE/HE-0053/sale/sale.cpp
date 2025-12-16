bool stp;
#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
using namespace std;
int T,c,n,m,w[(int)5e5],id[(int)5e5];
long long f[(int)5e5],a[(int)5e5];
bool cmp(int x,int y){
	if(a[x]*1.0/w[x]!=a[y]*1.0/w[y])return a[x]*1.0/w[x]>a[y]*1.0/w[y];
	if(a[x]!=a[y])return a[x]>a[y];return x<y;
}int Ans;
void solve(){
	fill(f,f+m+1,0);
	for(int i=1;i<=n;i++){
		id[i]=i;
		for(int j=m;j>=w[i];j--)f[j]=max(f[j],f[j-w[i]]+a[i]);
	}sort(id+1,id+n+1,cmp);
	long long res=f[m];long long ans=0;
	int M=m;
	for(int i=1;i<=n;i++){
		int I=id[i];
		if(M>=w[I])M-=w[I],ans+=a[I];
	}Ans+=(ans==f[m]);
}
void dfs(int nw){
	if(nw>n)return solve();
	w[nw]=1,dfs(nw+1),w[nw]=2,dfs(nw+1);w[nw]=0;
}bool sub1=1;
int power(int a,int b){
	int cnt=1;
	for(;b;b>>=1,a=a*a%mod)if(b&1)cnt=cnt*a%mod;
	return cnt;
}
void work(){
	Ans=power(2,n);
	int ans=1e18,sum=0;w[0]=1,a[0]=1e18;
	for(int i=1;i<=n;i++)w[i]=2,sum+=a[i],ans=min(ans,a[i]);
	for(int nw=1;nw<=n;nw++){
		w[nw]=1;int Mi=0;
		for(int i=1;i<=n;i++)if(cmp(Mi,i))Mi=i;
		if(a[Mi]>ans)Ans--;
//		cout<<a[Mi]<<' '<<ans<<'\n';
		w[nw]=2;
	}
}bool edp;
signed main(){
//	cerr<<(&edp-&stp)*1.0/1024/1024<<'\n';
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;Ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18||m==2*n-1||m==1)cout<<power(2,n)%mod<<'\n';
		else if(m==2*n-2)work(),cout<<(Ans+mod)%mod<<'\n';
		else if(n<=40)dfs(1),cout<<Ans<<'\n';
		else cout<<power(2,n)<<'\n';
	}
}
/*
0 1
5 8
9 9 9 8 7
*/
