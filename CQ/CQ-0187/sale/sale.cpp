#include<bits/stdc++.h>
using namespace std;
#define int long long
const int p=998244353,N=10;
int a[N],n,m,f[N*2],ans;
struct node{
	int w,s,id;
}b[N*2],c[N*2];
bool cmp(node x,node y){
	if(x.s*y.w!=y.s*x.w) return x.s*y.w>y.s*x.w;
	if(x.s!=y.s) return x.s>y.s;
	return x.id<y.id;
}
void dfs(int dep){
	if(dep==n+1){
		int ret=0,mc=m;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-b[i].w]+b[i].s);
			}
		}
		for(int i=1;i<=n;i++) c[i]=b[i];
		sort(c+1,c+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mc>=c[i].w){
				mc-=c[i].w;
				ret+=c[i].s;
			}
		}
		if(f[m]==ret){
			ans=(ans+1)%p;
		}	
		memset(f,0,sizeof(f));
		memset(c,0,sizeof(c));
		return;
	}
	b[dep]={1,a[dep],dep};
	dfs(dep+1);
	b[dep]={2,a[dep],dep};	
	dfs(dep+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){	
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<'\n';
	ans=0;
	memset(b,0,sizeof(b));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
 

