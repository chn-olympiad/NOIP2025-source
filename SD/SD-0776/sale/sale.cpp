#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10;
const ll mod=998244353;
struct node{
	ll v,w,z;
};
ll C,T;
ll n,m;
ll a[N];
ll f[2*N];
ll g[2*N];
ll vis[N];
node b[N];
ll ansx;
bool cmp(node x,node y){
	if(x.v==y.v){
		return x.w>y.w;
	}
	return x.v>y.v;
}
void dfs(ll x){
	if(x==n+1){
//		for(ll i=0;i<=m;i++){
//			f[i]=g[i]=0;
//		}
		ll v,w;
		for(ll i=1;i<=n;i++){
			v=vis[i];
			w=a[i];
//			cout<<v<<" "<<w<<endl;
			b[i].v=w/vis[i];
			b[i].w=w;
			b[i].z=vis[i];
			for(ll j=m;j>=0;j--){
				if(j<v){
//					cout<<998244353<<endl;
					g[j]=f[j];
					continue;
				}
				g[j]=max(f[j],f[j-v]+w);
//				cout<<i<<" "<<j<<" "<<g[j]<<endl;
			}	
			for(ll j=0;j<=m;j++){
//				cout<<g[j]<<" ";
				f[j]=g[j];
				g[j]=0;
			}
//			cout<<endl;
		}	
		ll ans=0;
		for(ll i=0;i<=m;i++){
//			cout<<f[i]<<" ";
			ans=max(f[i],ans);
		}
//		cout<<endl;
		sort(b+1,b+n+1,cmp);
		ll sumx=0;
		ll sumy=m;
		for(ll i=1;i<=n;i++){
			if(sumy>=b[i].z){
				sumy-=b[i].z;
				sumx+=b[i].w;
			}
		}
		if(sumx==ans){
			ansx++;
		}
//		for(ll i=1;i<=n;i++){
//			cout<<vis[i]<<" ";
//		}
//		cout<<ans<<" "<<sumx<<endl;
		for(ll i=0;i<=m;i++){
			f[i]=g[i]=0;
		}
		return ;
	}
	vis[x]=2;
	dfs(x+1);
	vis[x]=1;
	dfs(x+1);
//	vis[x]=0;
}
ll x_pow(ll x,ll y){
	if(y==0){
		return 1;
	}
	else if(y==1){
		return x%mod;
	}
	else if(y&1){
		ll t=x_pow(x,y/2)%mod;
		return t*t%mod*x%mod;
	}
	else{
		ll t=x_pow(x,y/2)%mod;
		return t*t%mod;
	}
}
void solve_y(){
	ansx=x_pow(2,n)%mod;
	for(ll i=n-1;i>=1;i--){
		if(a[i]>a[n]/2){
			if(a[i]<a[n]){
				ansx=(ansx-1%mod+mod)%mod;
			}
			for(ll j=i-1;j>=1;j--){
				if(a[j]+a[i]<a[n]){
					ansx=(ansx-x_pow(2,j-1)%mod+mod)%mod;
				}
			}
		}
		else{
			break;
		}
	}
}
void x_solve(){
	cin>>n>>m;
	ansx=0;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		a[i]*=2;
	}
	sort(a+1,a+n+1);
	if(C==18||C==16){
		ansx=x_pow(2,n)%mod;
	}
	else if((C>=7&&C<=9)||C==14||C==15){
		solve_y();
	}
	else{
		dfs(1);
	}
	cout<<ansx<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		x_solve();
	}
	return 0;
}
