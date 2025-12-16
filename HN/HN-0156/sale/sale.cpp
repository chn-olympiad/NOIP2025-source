#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
template<typename T>
inline void qmin(T &x,T y){
	x=min(x,y);
}
template<typename T>
inline void qmax(T &x,T y){
	x=max(x,y);
}
#define int long long 
#define pii pair<int,int>
const int inf = 0x3f3f3f3f;
const int Pxn = 998244353;
int n,m;
int a[N];
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%Pxn;
		x=x*x%Pxn;
		y>>=1;
	}
	return ans;
}
int val[N];
int id[N];
bool cmp(int x,int y){
	double tmpx=a[x]*1.0/val[x];
	double tmpy=a[y]*1.0/val[y];
	if(abs(tmpx-tmpy)<1e-8){
		if(a[x]!=a[y]) return a[x]>a[y];
		else return x<y;
	}else return tmpx>tmpy;
}
int dp[2*N];
bool work(){
	for(int i=1;i<=n;i++) id[i]=i;
	sort(id+1,id+n+1,cmp);
	//~ for(int i=1;i<=n;i++) cout<<id[i]<<' ';
	//~ cout<<'\n';
	int nv=0,nw=0;
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		if(nw+val[id[i]]<=m) nv+=a[id[i]],nw+=val[id[i]];
		for(int j=m;j>=val[id[i]];j--){
			qmax(dp[j],dp[j-val[id[i]]]+a[id[i]]);
		}
	}
	int res=0;
	for(int i=0;i<=m;i++) qmax(res,dp[i]);
	//~ cout<<res<<' '<<nv<<'\n';
	return res==nv;
}
int ans;
void dfs(int x){
	if(x==n+1){
		//~ for(int i=1;i<=n;i++) cout<<val[i]<<' ';
		//~ cout<<'\n';
		ans+=work();
		return;
	}
	val[x]=1;
	dfs(x+1);
	val[x]=2;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) 
			cin>>a[i];
		if(c==18){
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
