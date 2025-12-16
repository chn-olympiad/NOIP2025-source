#include <bits/stdc++.h>
#define md 998244353
#define ll long long
using namespace std;
const int MN=50501;
int c,t;
int n,m;
ll ans;
struct Edge{int w,v,idx;}a[MN];
int cmp(Edge x,Edge y){
	float p=1.0*x.w/x.v,q=1.0*y.w/y.v;
	if(p==q){
		if(x.w==y.w)return x.idx<y.idx;
		return x.w>y.w;
	}return p>q;
}int cmp1(Edge x,Edge y){
	return x.w>y.w;
}int cmp2(Edge x,Edge y){
	return x.idx<y.idx;
}void dfs(int i){
	if(i==n+1){int k=m;
		ll res1=0,res2=0;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(k>=a[i].v)k-=a[i].v,res1+=a[i].w;
		}sort(a+1,a+1+n,cmp1);k=m;
		for(int i=1;i<=n;i++){
			if(k>=a[i].v)k-=a[i].v,res2+=a[i].w;
		}if(res1==res2)ans=(ans+1)%md;
		sort(a+1,a+1+n,cmp2);
		return;
	}a[i].v=1;dfs(i+1);
	a[i].v=2;dfs(i+1);
}void solve(){ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].w);
		a[i].idx=i;
	}dfs(1);printf("%lld\n",ans);
}int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
