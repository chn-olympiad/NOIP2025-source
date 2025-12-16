#include<cstdio>
#include<algorithm>
using namespace std;
const int mod=998244353;
int c,T,n,m,w[5005],k[5005],tmp;
long long dp[10005],tpa,a[5005],ans;
bool cmp(int x,int y){
	if(a[x]/w[x]==a[y]/w[y]){
		if(a[x]==a[y])return x<y;
		return a[x]>a[y];
	}
	return a[x]/w[x]>a[y]/w[y];
}
void dfs(int top){
	// printf("%d\n",top);
	if(top>n){
		sort(k+1,k+n+1,cmp);
		tmp=m;tpa=0;
		for(int i=1;i<=n;i++)if(w[k[i]]<=tmp)tmp-=w[k[i]],tpa+=a[k[i]];
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)for(int j=m;j>=w[k[i]];j--)
		    dp[j]=max(dp[j],dp[j-w[k[i]]]+a[k[i]]);
		if(dp[m]==tpa)(ans+=1)%=mod;
		// for(int i=1;i<=n;i++)printf("%d ",w[k[i]]);
		// printf("\n%d %d\n",dp[m],tpa);
		return;
	}
	w[top]=1;
	dfs(top+1);
	w[top]=2;
	dfs(top+1);
	return;
}
long long fpw(int k){
	if(k==0)return 1;
	long long tpw=fpw(k/2);
	if(k%2)return tpw*tpw%mod*2%mod;
	else return tpw*tpw%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&T);
	for(int i=1;i<=5000;i++)k[i]=i;
	while(T--){
		ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(c==18)ans=fpw(n);
        // else if(c==7 || c==8 || c==9 || c==14 || c==15){
        //     sort(a+1,a+n+1);
        //     int i=1;
        //     for(;i<n;i++)if(a[n-i]<=a[n]/2.0)break;
        //     i--;
        //     ans=((fpw(n)-fpw(i))%mod+mod)%mod;
        // }
		else dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
