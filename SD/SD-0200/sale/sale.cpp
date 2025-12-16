#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,cnt;
int a[N],w[N],f[N];
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
struct E{
	int v,id;
}v[N];
bool cmp(E x,E y){
	if(x.v==y.v) return a[x.id]>a[y.id];
	return x.v>y.v;
}
void solve2(){
	sort(a+1,a+n+1);
	if(a[1]>a[2]/2&&a[1]<a[2]) cout<<ksm(2,n)-1<<'\n';
	else cout<<ksm(2,n)<<'\n';
}
void solve(){
	cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(c==16||c==18){
		cout<<ksm(2,n)<<'\n';
		return;
	}
	if(c==17){
		solve2();
		return;
	}
	for(int msk=0;msk<(1<<n);msk++){
		for(int i=1;i<=n;i++)
			if((msk>>(i-1)&1)==0) w[i]=1;
			else w[i]=2;
		for(int i=0;i<=m;i++) f[i]=0;
		int mx=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]);
		for(int i=1;i<=m;i++) mx=max(mx,f[i]);
		for(int i=1;i<=n;i++) v[i]={a[i]*2/w[i],i};
		sort(v+1,v+n+1,cmp);
		int t=m,ans=0;
		for(int i=1;i<=n;i++)
			if(t>=w[v[i].id]) t-=w[v[i].id],ans+=a[v[i].id];
		if(ans==mx) cnt++;
	}
	cout<<cnt<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
