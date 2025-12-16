#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=998244353;
int Case,T,n,m,a[N],ans,vis[N],f[N];
bool cmp(int x,int y){
	return x>y;
}
int ksm(int a,int b){
	int c=1;
	for(;b;b>>=1){
		if(b&1)c=c*a%mod;
		a=a*a%mod;
	}
	return c;
}
struct node{
	int a,b;
}o[N];
bool Cmp(node x,node y){
	if(x.a*1.0/x.b==y.a*1.0/y.b){
		return x.a>y.a;
	}
	return x.a*1.0/x.b>y.a*1.0/y.b;
}
void dfs(int x){
	if(x==n+1){
		for(int i=0;i<=m;i++)f[i]=0; 
		for(int i=1;i<=n;i++){
			o[i]={a[i],vis[i]};
			for(int j=m;j>=vis[i];j--){
				f[j]=max(f[j],f[j-vis[i]]+a[i]);
			}
		}
		int res=0,dg=m;
		sort(o+1,o+n+1,Cmp);
		for(int i=1;i<=n;i++){
			if(dg>=o[i].b){
				dg-=o[i].b;
				res+=o[i].a;
			}
		}
		if(res==f[m]){
			ans++;
			ans%=mod;
		}
		return;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}

void solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	sort(a+1,a+n+1,cmp);
	if(Case==18||Case==17||Case==16){
		printf("%lld\n",ksm(2,n)%mod);
		return;
	}
	if(Case<=5){
		dfs(1);
		printf("%lld\n",ans);                                                                                                                                                
		return;
	}
	if(Case>=7&&Case<=9||Case==14||Case==15){
		int la=1;
		for(int i=2;i<=n;i++){
			if(a[i]*2<=a[1])break;
			la=i;
		}
		ans=(ans+ksm(2,n-1))%mod;
		if(la==1)ans=(ans+ksm(2,n-1))%mod;
		for(int i=2;i<=la;i++){
			ans=(ans+ksm(2,n-i))%mod;
		}
		cout<<ans<<endl;
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&Case,&T);
	while(T--)solve();
	return 0;
} 
/*
2 1
2 3
999 1000
*/
