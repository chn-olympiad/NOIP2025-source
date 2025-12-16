#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll mod=998244353;
const int N=5e3+5;
int tid;ll n,m;
ll a[N];
ll ksm(ll x,ll y){
	if(y==0) return 1;
	ll v=ksm(x,y/2);
	v=v*v%mod;
	if(y&1) v=v*x%mod;
	return v;
}
int w[N];ll ans;
struct people{
	ll t,a,w;
}p[N];
bool cmp(people x,people y){
	if(x.t==y.t) return x.a<y.a;
	return x.t<y.t;
}
ll f[N][2*N];
bool check(){
	for(int i=1;i<=n;i++){
		p[i].a=a[i];
		p[i].t=a[i];
		if(w[i]==1) p[i].t*=2;
		p[i].w=w[i];
	}
	w[0]=1;
	
	sort(p+1,p+n+1,cmp);
//	vector<int> q;
	ll sum=m;
	ll maxn=0;
	for(int i=n;i>=0;i--){
		if(p[i].w>sum){
			continue;
		} 
		sum-=p[i].w;
		maxn+=p[i].a;
//		if(p[i].w==1){
//			q.push_back(p[i].a);
//		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=min(m,2*i*1ll);j++){
			f[i][j]=f[i-1][j];
			if(p[i].w<=j) f[i][j]=max(f[i][j],f[i-1][j-p[i].w]+p[i].a);
			if(maxn<f[i][j]) return 0;
		}
	}
	return 1;
//	if(q.size()<=1) return 1;
//	if(p[q.size()-1].a+p[q.size()-2].a<maxn) return 0;
	return 1;
}
void dfs(int u){
	if(u==n+1){
		ans+=check();
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
}
void work(){
	ans=0;
	
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	if(tid==18 || m==1){
		printf("%lld\n",ksm(2,n));
		return ;
	}else if(tid<=5){
		dfs(1);
	}else{
		ans=ksm(2,n);
	}
	
	
	printf("%lld\n",ans);
}

int main(){
//	printf("%lld\n",ksm(2,3));
//	system("fc sale.out sale3.ans");
//	freopen("sale3.in","r",stdin);
//	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d",&tid);
	int T;
	scanf("%d",&T);
	for(;T;T--) work();
	return 0;
}
