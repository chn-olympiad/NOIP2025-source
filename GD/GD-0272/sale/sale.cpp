#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+8,mod=998244353,inf=0x3f3f3f3f;
inline void chkadd(int &x,int y){x=x+y<mod?x+y:x+y-mod;}
int qpow(int x,int d){
	int r=1;
	while(d){
		if(d&1) r=1ll*r*x%mod;
		x=1ll*x*x%mod;
		d>>=1;
	}
	return r;
}
int c,n,m,a[N];
struct Dat{
	int v,t,id;
}b[N];
bool cmp(Dat x,Dat y){
	if(x.v/x.t!=y.v/y.t) return x.v/x.t>y.v/y.t;
	if(x.v!=y.v) return x.v>y.v;
	return x.id<y.id;
}
ll f[N];
int check(){
	sort(b+1,b+n+1,cmp);
	int r=m;
	ll a1=0;
	for(int i=1;i<=n;i++){
		if(b[i].t<=r){
			r-=b[i].t;
			a1=a1+b[i].v;
		}
	}
	for(int i=0;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i].t;j--)
			f[j]=max(f[j],f[j-b[i].t]+b[i].v);
	}
	if(a1==f[m]) return 1;
	else return 0;
}
int ans;
void dfs(int i){
	if(i>n){
		ans+=check();
		return;
	}
	b[i]={a[i]*2,1,i};
	dfs(i+1);
	b[i]={a[i]*2,2,i};
	dfs(i+1);
	return;
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(m==1||m==2*n-1){
		cout<<qpow(2,n)<<"\n";
		return;
	}
	if(n<=10){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T=1;cin>>c>>T;
	while(T--){
		work();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
