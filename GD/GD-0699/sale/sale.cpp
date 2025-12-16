//code by ZXZMC
//wanle...
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=998244353;
int n,m;
int a[N];
struct node{
	int a,w,id;
	bool operator <(const node &x) const{
		if(a*1.0/w==x.a*1.0/w){
			if(a==x.a) return id<x.id;
			return a>x.a;
		}
		return a*1.0/w>x.a*1.0/x.w;
	}
}b[N];
int maxres;
int ans;
void dfs(int dep,int res,int sum){
	maxres=max(maxres,res);
	if(dep>n) return;
	if(sum+b[dep].w>m) dfs(dep+1,res,sum);
	else{
		dfs(dep+1,res,sum);
		dfs(dep+1,res+b[dep].a,sum+b[dep].w);
	}
}
//void slove(){}
void solve(int dep){
//	cout<<dep;
//	ans++;
	if(dep>n){
		for(int i=1;i<=n;i++) b[i].a=a[i],b[i].id=i;
		sort(b+1,b+1+n);
//		for(int i=1;i<=n;i++) cout<<b[i].id<<' '<<b[i].a<<' '<<b[i].w<<endl;
		maxres=0;
		int res=0,sum=0;
		for(int i=1;i<=n;i++){
			if(sum+b[i].w>m) continue;
			res+=b[i].a;sum+=b[i].w;
		}
		dfs(1,0,0);
		if(res==maxres) ans++;
//		cout<<maxres<<' '<<res<<"\n\n\n";
		ans%=mod;
		return;
	}
	b[dep].a=a[dep],b[dep].id=dep;
	b[dep].w=1;
	solve(dep+1);
	b[dep].a=a[dep],b[dep].id=dep;
	b[dep].w=2;
	solve(dep+1);
}
signed main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C==16){
			int ans=1;
			for(int i=1;i<n;i++) ans*=2,ans%=mod;
			cout<<ans<<endl;
			continue;
		}
		if(C<=5){
			ans=maxres=0;
			for(int i=1;i<=n;i++) b[i].a=a[i],b[i].id=i;
			solve(1);
			cout<<ans<<endl;
			continue;
		}
	} 
	return 0;
}


