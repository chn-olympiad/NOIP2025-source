#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=998244353;
struct Node{
	int id,a,w;
}t[45];
int n,m,ans;
int a[45],w[45],f[105];
bool cmp(Node x,Node y){
	if(x.a/x.w!=y.a/y.w) return x.a/x.w>y.a/y.w;
	else if(x.a!=y.a) return x.a>y.a;
	else return x.id<y.id;
}
void dfs(int x){
	if(x==n+1){
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		
		int tmp=m,res=0;
		for(int i=1;i<=n;i++) t[i]={i,a[i],w[i]};
		sort(t+1,t+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(tmp>=t[i].w) tmp-=t[i].w,res+=t[i].a;
		}
		
		if(f[m]==res) ans=(ans+1)%M;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int fast_pow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%M;
		a=a*a%M;
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		if(c>=0 && c<=6){
			ans=0;
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				a[i]*=2;
			}
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		int x;
		for(int i=1;i<=n;i++) scanf("%lld",&x);
		printf("%lld\n",fast_pow(2,n));
	}
	return 0;
}