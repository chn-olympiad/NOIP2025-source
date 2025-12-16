#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=998244353,N=1e4+5;
ll t,n,c,m,f[N],a[5005],ans,sum,co,u[5005],fl,fact[5005];
struct AB{
	ll a,b,c;
}d[5005];
bool cmp(AB A,AB B){
	if(A.a/A.b*1.0!=B.a/B.b*1.0)return A.a/A.b*1.0>B.a/B.b*1.0;
	else if(A.a!=B.a)return A.a>B.a;
	else return A.c<B.c;
}
void dfs(int x){
	if(x>n){
		for(ll i=1;i<=n;i++){
			d[i].a=a[i];
			d[i].b=u[i];
			d[i].c=i;
		}
		sort(d+1,d+1+n,cmp);
		for(ll j=0;j<=m;j++)f[j]=0;
		sum=0,co=0;
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=d[i].b;j--){
				f[j]=max(f[j],f[j-d[i].b]+d[i].a);
			}
			if(co+d[i].b<=m){
				sum+=d[i].a;
				co+=d[i].b;
			}
		}
		if(sum==f[m])ans++;
		ans%=M;
		return;
	}
	u[x]=1;
	dfs(x+1);
	u[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	fact[0]=1;
	for(ll i=1;i<=5000;i++){
		fact[i]=fact[i-1]*2;
		fact[i]%=M;
	}
	while(t--){
		scanf("%lld%lld",&n,&m);
		fl=1;
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i!=1&&a[i-1]!=a[i])fl=0;
		}
		ans=0;
		if(!fl)dfs(1);
		else ans=fact[n];
		printf("%lld\n",ans);
	}
	return 0;
}
