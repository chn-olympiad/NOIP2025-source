#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P=998244353;
struct node{
	ll a,b;
	int id;
}a[5010],c[5010];
ll dp[10010],cnt;
int b[5010],n,m;
bool cmp(node a,node b){
	if(a.a*b.b!=b.a*a.b)return a.a*b.b>b.a*a.b;
	if(a.a!=b.a)return a.a>b.a;
	return a.id<b.id;
}
void dfs(int now){
	if(now>n){
		for(int i=1;i<=n;i++)a[i]=c[i];
		for(int i=1;i<=n;i++)a[i].b=b[i];
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i].b;j--){
				dp[j]=max(dp[j],dp[j-a[i].b]+a[i].a);
			}
		}
		ll ret=0;
		int tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp>=a[i].b)ret+=a[i].a,tmp-=a[i].b;
		}
		if(dp[m]==ret)(cnt+=1)%=P;
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
}
ll qpow(ll b){
	ll a=2,ret=1;
	while(b){
		if(b&1)ret=ret*a%P;
		a=a*a%P;
		b>>=1;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _;
	scanf("%d%d",&_,&_);
	while(_--){
		cnt=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&c[i].a);
			c[i].id=i;
		}
		if(m==n*2-1){
			printf("%lld\n",qpow(n));
			continue;
		}else if(m==n*2-2){
			for(int i=1;i<=n;i++)b[i]=2;
			for(int k=0;k<=n;k++){
				b[k]=1;
				for(int i=1;i<=n;i++)a[i]=c[i];
				for(int i=1;i<=n;i++)a[i].b=b[i];
				sort(a+1,a+n+1,cmp);
				for(int i=1;i<=m;i++)dp[i]=0;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=a[i].b;j--){
						dp[j]=max(dp[j],dp[j-a[i].b]+a[i].a);
					}
				}
				ll ret=0;
				int tmp=m;
				for(int i=1;i<=n;i++){
					if(tmp>=a[i].b)ret+=a[i].a,tmp-=a[i].b;
				}
				if(dp[m]==ret)(cnt+=1)%=P;
				b[k]=2;
			}
			printf("%lld\n",(cnt+qpow(n)-n-1+P)%P);
			continue;
		}
		dfs(1);
		printf("%lld\n",cnt);
	}
	return 0;
}
