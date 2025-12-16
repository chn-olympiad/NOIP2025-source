#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5005,mod=998244353;
ll id,T,n,m,s[N],ans,f[N];
struct node{ll a,b,c,d;}t[N];
bool cmp1(node x,node y){
	if(x.a!=y.a) return x.a>y.a;
	if(x.c!=y.c) return x.c<y.c;
	return x.d<y.d;	
}bool cmp2(node x,node y){return x.d<y.d;}
void check(){
	sort(1+t,1+n+t,cmp1);
	ll res=0,k=m;
	for(ll i=1;i<=n;i++){
		if(k>=t[i].c) k-=t[i].c,res+=t[i].b;
	}for(ll j=1;j<=m;j++) f[j]=0;
	for(ll i=1;i<=n;i++){
		for(ll j=m-t[i].c;j>=0;j--){
			f[j+t[i].c]=max(f[j+t[i].c],f[j]+t[i].b);
		}
	}if(f[m]==res) ans++;
	sort(1+t,1+n+t,cmp2);
}void dfs(int x){
	if(x>n){check();return;}
	t[x].a=s[x]*2;t[x].b=s[x];t[x].c=1;t[x].d=x;dfs(x+1);
	t[x].a=s[x];t[x].b=s[x];t[x].c=2;t[x].d=x;dfs(x+1);
}int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&id,&T);while(T--){
		scanf("%lld%lld",&n,&m);ans=0;
		for(ll i=1;i<=n;i++) scanf("%lld",&s[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
return 0;}
