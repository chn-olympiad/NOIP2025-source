#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5,mod=998244353;
bool fl;
int op,T,n,m,mm,ans,p2[N];
long long res,f[N];
struct node{
	double v;
	int w,yj,id;
	bool operator<(const node&x)const{ return v==x.v?yj==x.yj?id<x.id:yj>x.yj:v>x.v;}
}a[N],b[N];
void dfs(int x){
	if(x>n){
		mm=m,res=0;
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		sort(b+1,b+n+1);
		for(int i=1;i<=m;i++){
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-b[i].w]+b[i].yj);
			}
			if(mm>=b[i].w) mm-=b[i].w,res+=b[i].yj;
		}
		if(res==f[m]) ans=(ans+1)%mod;
		return;
	}
	a[x].w=1,a[x].v=1.0*a[x].yj;
	dfs(x+1);
	a[x].w=2,a[x].v=0.5*a[x].yj;
	dfs(x+1);
}
void init(){
	p2[0]=1;
	for(int i=1;i<=N-5;i++){
		p2[i]=2ll*p2[i-1]%mod;
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	fl=0;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].yj);
		if(a[i].yj!=a[1].yj) fl=1;
		a[i].id=i;
	}
	if(!fl){
		printf("%d\n",p2[n]);
		return;
	}
	if(m==2*n-1){
		for(int i=1;i<=n;i++){
			a[i].w=2,a[i].v=0.5*a[i].yj;
		}
		sort(a+1,a+n+1);
		mm=m,res=0;
		for(int i=1;i<=m;i++){
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-a[i].w]+a[i].yj);
			}
			if(mm>=b[i].w) mm-=a[i].w,res+=a[i].yj;
		}
		printf("%d\n",(p2[n]-(res!=f[m])+mod)%mod);
		return;
	}
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	scanf("%d%d",&op,&T);
	while(T--) solve();
	return 0;
}
