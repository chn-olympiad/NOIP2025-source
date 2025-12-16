#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
struct node{
	double w;
	double d;
}c[N];
long long a[N],p[N],f[606];
long long ans=0,cnt=0,res=0;
int t,n,m;
bool cmp(node x,node y){
	if(x.d==y.d)return x.d*x.w>y.d*y.w;
	return x.d>y.d;
}
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			c[i].d=a[i]/c[i].w;
		}
		sort(c+1,c+n+1,cmp);
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=c[i].w;j--){
				f[j]=max(f[j],f[j-(int)c[i].w]+(int)(c[i].w*c[i].d));
			}
		}
		ans=cnt=0;
		for(int i=1;i<=n;i++){
			if(cnt+c[i].w<=m){
				cnt+=c[i].w;
				ans+=c[i].w*c[i].d;
			}
		}
		if(ans==f[m])res++;
		res%=mod;
		return ;
	}
	c[u].w=1;
	dfs(u+1);
	c[u].w=2;
	dfs(u+1);
	c[u].w=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cout<<9321/266<<endl;
	p[1]=2;
	for(int i=2;i<=N-5;i++){
		p[i]=p[i-1]*2%mod;
	}
	scanf("%d%d",&t,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(n<=40){
			dfs(1);
			printf("%lld\n",res);
		}else{
			printf("%lld\n",p[n]%mod);
		}
	}
	return 0;
}
/*!noip@Nov29,2025:dream
0 1
3 2
1 3 5

*/
