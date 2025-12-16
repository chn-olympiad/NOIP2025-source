#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
const int mod=998244343;
int c,t;
int n,m;
int a[N];
struct cd{
	int id;
	double val;
}q[N];
int maxx,smaxx;
bool cmp(cd x,cd y){
	if(x.val==y.val){
		if(a[x.id]==a[y.id]) return x.id<y.id;
		return a[x.id]>a[y.id];
	}
	return x.val>y.val;
}
void check(){
	for(int i=1;i<=n;i++) q[i].val=1.0*a[i]/q[i].val;
	sort(q+1,q+1+n,cmp);
	int sum=0;
	for(int i=1;i<=n;i++){
		m-=q[i].val;
		if(m<0) break;
		sum+=a[q[i].id];
	}
	if(sum>maxx){
		maxx=sum;
		smaxx=1;
	}
	if(sum==maxx) smaxx=(smaxx)%mod;
}
void dfs(int x){
	if(x==n){
		q[x].val=1;
		check();
		q[x].val=2;
		check();
		return;
	}
	q[x].val=1;
	dfs(x+1);
	q[x].val=2;
	dfs(x+1);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		maxx=-1;
		smaxx=0;
		dfs(1);
		printf("%lld\n",smaxx);
	}
	return 0;
}
