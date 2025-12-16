#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
const int MOD=998244353;
int C,T,mx,ans,n,m,a[N],w[N];
bool check[N];
struct X{
	int pos,v,A,W;
}x[N];
bool cmp(X a,X b){
	if(a.v==b.v) return a.A==b.A?a.pos<b.pos:a.A>b.A;
	return a.v>b.v;
}
int Buy(){
	int my=0;
	sort(x+1,x+n+1,cmp);
	int M=m;
	for(int i=1;i<=n;i++){
		if(M>=x[i].W){
			M-=x[i].W;
			my+=x[i].A;
		}
	}
	return my;
}
void dfs(int p){
	if(p>n){
		for(int i=1;i<=n;i++){
			x[i].v=a[i]/w[i];
			x[i].pos=i;
			x[i].A=a[i];x[i].W=w[i];
		}
		int t=Buy();
		if(t>mx){
			ans=0;mx=t;
		}else if(t==mx) ans++;
		return;
	}
	for(int i=1;i<=m;i++){
		w[p]=i;
		dfs(p+1);
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		
		cin>>n>>m;
		for(int i=1;i<=n;i++) check[i]=0;
		mx=0;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans%MOD<<endl;
	}
	
	return 0;
}
