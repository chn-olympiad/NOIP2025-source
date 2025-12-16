#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5,inf=0x3f3f3f3f,mod=998244353;
int c,T,n,m,a[MAXN];
inline int mmod(int x){
	return (x%mod+mod)%mod;
}
inline void gmod(int &x){
	x=mmod(x);
}
int power(int x,int y){
	int reans=1;
	while(y){
		if(y&1)
			gmod(reans*=x);
		gmod(x*=x);
		y>>=1;
	}
	return reans;
}
int f[MAXN];
typedef pair<int,int> pir;
pir b[MAXN];
bool cmp(pir x,pir y){
	return (y.second*x.first^x.second*y.first)?(y.second*x.first>x.second*y.first):(x.first>y.first);
}
bool check(int mask){
	for(int i=0;i<=m;i++)
		f[i]=0;
	for(int i=0;i<n;i++){
		int c=((mask>>i)&1)+1;
		for(int j=m;j>=c;j--)
			f[j]=max(f[j],f[j-c]+a[i]);
	}
//	cerr<<"for "<<mask<<", f[m]="<<f[m]<<"\n";
	int sum=0,t=m;
	for(int i=0;i<n;i++)
		b[i]={a[i],((mask>>i)&1)+1};
	sort(b,b+n,cmp);
//	cerr<<"b: ";
	for(int i=0;i<n;i++){
//		cerr<<b[i].first<<"/"<<b[i].second<<" ";
		if(t>=b[i].second)
			sum+=b[i].first,t-=b[i].second;
	}
//	cerr<<"\n";
	return sum>=f[m];
} 
void solve(){
	int ans=0;
	cin>>n>>m;
	for(int i=0;i<n;i++)
		cin>>a[i];
	for(int j=0;j<(1<<n);j++)
		gmod(ans+=check(j));
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}

