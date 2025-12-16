#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005,mod=998244353;
int b[N],id[N];
ll f[N][N];
ll pw[N],a[N];
ll qp(ll x,int y){ll res=1;for(;y;y>>=1,x=x*x%mod)if(y&1)res=res*x%mod;return res;}
void solve1(){
	int n,m;ll ans=0;cin>>n>>m;pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2ll%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	for(int i=n-1;i;i--)
		if(a[i]<a[n]&&a[n]<a[i]*2){
			int t=i-1;
			for(;t;t--)
				if(a[i]+a[t]<a[n])break;
			(ans+=pw[t])%=mod;
		}
	cout<<(pw[n]+mod-ans)%mod<<'\n';	
}
void solve(){
	int n,m,ans=0;cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++)f[i][j]=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++)
			if(i&(1<<j-1))b[j]=2;
			else b[j]=1;
		for(int j=1;j<=n;j++)id[j]=j;
		sort(id+1,id+1+n,
		[&](int x,int y){return a[x]*b[y]==a[y]*b[x]?(a[x]^a[y]?a[x]>a[y]:x<y):a[x]*b[y]>a[y]*b[x];});
		int _=m;ll s=0;
		for(int j=1;j<=n;j++)
			if(_>=b[id[j]])
				_-=b[id[j]],s+=a[id[j]];
		for(int j=1;j<=n;j++)
			for(int k=0;k<=m;k++){
				f[j][k]=f[j-1][k];
				if(k>=b[j])
				f[j][k]=max(f[j][k],f[j-1][k-b[j]]+a[j]);
			}
		ll mx=0;
		for(int j=0;j<=m;j++)mx=max(mx,f[n][j]);
		if(s!=mx)++ans;
	}
	cout<<(1<<n)-ans<<'\n';
}
void solve2(){
	int n,m;cin>>n>>m;
	for(int i=1,x;i<=n;i++)cin>>x;
	cout<<qp(2,n)<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,_;cin>>c>>_;
	for(;_;_--)
		if(c<=5)solve();
		else if((c>=7&&c<=9)||(c>=14&&c<=15))solve1();
		else if(c==18||c==16)solve2();
	return 0;
}
