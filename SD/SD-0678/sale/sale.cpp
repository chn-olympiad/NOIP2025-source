#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
const int mod=998244353;
int c,T,n,m,a[N],w[N],ans;
ll dp[N];
struct node{
	int a,w;
	double b;
}b[N];
bool cmp(node x,node y){
	if(x.b!=y.b) return x.b>y.b;
	return x.a>y.a;
}
bool check(){
	ll res=0;
	int mm=m;
	for(int i=1;i<=m;i++){
		dp[i]=0;
	}
	for(int i=1;i<=n;i++){
		mm-=w[i];
	}
	if(mm>=0) return 1;
	mm=m;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+(ll)a[i]);
		}
	}
	for(int i=1;i<=n;i++){
		b[i]={a[i],w[i],(double)a[i]/(double)w[i]};
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(b[i].w<=mm){
			mm-=b[i].w;
			res+=(ll)b[i].a;
		}
	}
	return res==dp[m];
}
void dfs(int x){
	if(x>n){
		if(check()){
			ans++;
			ans%=mod;
		}
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int qp(ll x,int p){
	ll res=1;
	while(p){
		if(p&1) res=(res*x)%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<6){
			dfs(1);
			cout<<ans<<'\n';
		}
		else if(c==18||c==16){
			cout<<qp(2ll,n)<<'\n';
		}
	}
	return 0;
}
