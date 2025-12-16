#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define fi first
#define se second
#define pb push_back
#define mem(x,v) memset(x,v,sizeof x)
using namespace std;
const int N = 5e3+5;
const int MOD = 998244353;

int c,T,n,m,ans;
int a[N],f[N],val[N];
struct sale{int a,w;}p[N];
bool cmp(sale x,sale y){
	if(x.a*y.w==y.a*x.w)return x.w>y.w;
	return x.a*y.w>y.a*x.w;
}

int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%MOD;
		x=x*x%MOD,y>>=1;
	}
	return ans;
}
bool check(){
	int real=0;
	for(int i=0;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=val[i];j--)
			f[j]=max(f[j],f[j-val[i]]+a[i]);
	}
	for(int i=1;i<=m;i++)real=max(real,f[i]);
	for(int i=1;i<=n;i++)p[i]={a[i],val[i]};
	sort(p+1,p+n+1,cmp);
	int t=m,a=0;
	for(int i=1;i<=n;i++)if(t>=p[i].w)t-=p[i].w,a+=p[i].a;
	return a==real;
}
void dfs(int stp){
	if(stp==n+1){
//		for(int i=1;i<=n;i++)cout<<val[i]<<" ";
		if(check())ans++;
		return;
	}
	val[stp]=1,dfs(stp+1);
	val[stp]=2,dfs(stp+1);
	val[stp]=0;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(c==16||c==18){cout<<qpow(2,n)<<endl;return;}
	if(c<=5)ans=0,dfs(1),cout<<ans<<endl;
}
//12:20 28pts
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>c>>T;T--;)solve();return 0;
}
