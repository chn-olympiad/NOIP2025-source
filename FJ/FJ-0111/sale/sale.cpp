#include<bits/stdc++.h>
#define endl "\n"
#define ll long long
using namespace std;
const int N=5e3+5,M=998244353;
int c,t;
int n,m;
int a[N],f[20][20];
int df[N],w[N];
ll ans;
struct node{
	int a,w,pos;
	int xjb;
	bool operator < (const node &x) const{
		if(xjb!=x.xjb)  return xjb>x.xjb;
		if(a!=x.a) return a>x.a;
		return pos<x.pos;
	}
}k[N];
void solve(){
	memset(f,0,sizeof(f));
//	for(int i=1;i<=n;i++) cout<<w[i]<<" ";
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j>=w[i]) f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
			else f[i][j]=f[i-1][j];
		}
	}
//	cout<<f[n][m]<<endl;
	memset(k,0,sizeof(k));
	for(int i=1;i<=n;i++){
		k[i].a=a[i]*2,k[i].w=w[i];
		k[i].pos=i;
		k[i].xjb=k[i].a/k[i].w;
	} 
	sort(k+1,k+n+1);
	int rest=m,ans2=0;
	for(int i=1;i<=n;i++){
		if(rest>=k[i].w) {
			rest-=k[i].w;
			ans2+=(k[i].a/2);
		}
	}
	if(ans2==f[n][m]) ans++;
	return ;
}
void dfs(int s,int v){
	w[s]=v;
	if(s==n) {
		solve();
		return ;
	}
	dfs(s+1,1);
	dfs(s+1,2);
	return ;
}
ll ksm(ll a,ll b){
	ll res=1;
	a%=M;
	while(b){
		if(b&1) res=res*a%M;
		a=a*a%M;
		b>>=1;
	}
	return res%M;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		memset(a,0,sizeof(a));
		memset(w,0,sizeof(w));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=6){
			dfs(1,2);
			dfs(1,1);
			cout<<ans<<endl;
			continue;
		}
		cout<<ksm(2,n)<<endl;
		continue;
	} 
	return 0;
}
