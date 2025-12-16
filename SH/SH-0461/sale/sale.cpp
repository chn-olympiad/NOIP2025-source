#include<iostream>
#include<string.h>
#include<algorithm>
#define int long long
using namespace std;
const int N=10009;
const int Mod=998244353;
int a[N];
int n,m;
int c,T;
int p[N];
int f[N];
int t,t_;
int ans;
struct mono{
	double k;
	int v,w,id;
	bool operator <(const mono &u) const{
		return k>u.k||((k==u.k)&&v>u.v)||(k==u.k&&v==u.v&&id<u.id);
	}
}b[N];
void calc(){
	memset(f,0,sizeof(f));
	t=0;
	for(int j=1;j<=n;++j){
		for(int i=m;i>=0;--i){
			if(i>=p[j]) f[i]=max(f[i],f[i-p[j]]+a[j]);
		}
	}
	for(int i=0;i<=m;++i){
		t=max(t,f[i]);
	}
	for(int i=1;i<=n;++i){
		b[i].k=a[i]*1.0/p[i];
		b[i].v=a[i];
		b[i].w=p[i];
		b[i].id=i;
	}
	sort(b+1,b+1+n);
	t_=0;
	int nw=m;
	for(int i=1;i<=n;++i){
		if(nw>=b[i].w){
			nw-=b[i].w;
			t_+=b[i].v;
			if(nw==0) break;
		}
	}
	if(t_==t){
		++ans;
	}
}
void dfs(int x){
	if(x==n+1){
		calc();
		return;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}
bool AC(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1]) return 0;
	}
	return 1;
}
int fp(int x,int p){
	if(p==0) return 1;
	int ret=fp(x,p/2);
	ret=(ret*ret)%Mod;
	return p&1?(ret*x)%Mod:ret;
}
void solveAC(){
	ans=fp(2,n);
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		if(AC()){
			solveAC();
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
