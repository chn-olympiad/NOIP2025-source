#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10,MOD=998244353;
int a[MAXN],w[MAXN];
int mx=0,ans;
void dfs2(int k,int n,int m,int v){
	if(k==n){
		if(v>mx)mx=v;
		return;
	}
	dfs2(k+1,n,m,v);
	if(w[k]<=m)dfs2(k+1,n,m-w[k],v+a[k]);
}
struct node{
	double qp;
	int q,p,id;
//	q/p
}t[MAXN];
bool cmp(node a,node b){
	if(fabs(a.qp-b.qp)>1e-8)return a.qp>b.qp;
	if(a.q!=b.q)return a.q>b.q;
	return a.id<b.id;
}
int solve(int n,int m){
	int res=0;
	for(int i=0;i<n;i++){
		t[i]=(node){a[i]*1.0/w[i],a[i],w[i],i};
	}
	sort(t,t+n,cmp);
	for(int i=0;i<n;i++){
		if(m>=t[i].p){
			m-=t[i].p;
			res+=t[i].q;
			res%=MOD;
		}
	}
	return res;
}
void dfs(int k,int n,int m){
	if(k==n){
		mx=0;
		dfs2(0,n,m,0);
		if(solve(n,m)==mx){
			ans++;
			ans%=MOD;
		}
		return;
	}
	w[k]=1;
	dfs(k+1,n,m);
	w[k]=2;
	dfs(k+1,n,m);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(0,n,m);
		cout<<ans<<'\n';
	}
	return 0;
}
