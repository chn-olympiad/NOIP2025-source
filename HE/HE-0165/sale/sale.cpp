#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5,mod=998244353;
int c,T,ans;
int n,m,a[N];
double b[N];
struct re{
	int yu,s;
	double xi;
}k[N];
bool vis[N];
int p[N];
bool cmp(re a,re b){
	if(a.xi==b.xi) return a.yu>b.yu;
	return a.xi>b.xi;
}
bool check(){
	sort(k+1,k+1+n,cmp);
	int sum=0;
	int mi1=1e9,mi2=1e9;
	for(int i=1;i<=n;i++){
		if(sum+k[i].s<=m){
			sum+=k[i].s;
			vis[i]=1;
		}
	}
	for(int i=1;i<=n;i++){
		if(vis[i]){
			if(k[i].yu<mi2){
				mi1=mi2;
				mi2=k[i].yu;
			}else mi1=min(mi1,k[i].yu);
		}
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]&&k[i].yu>mi1+mi2){
			return 0;
		}
	}
	return 1;
}
void dfs(int sum){
	if(sum==n){
		for(int i=1;i<=n;i++){
			k[i].s=p[i];
			k[i].yu=a[i];
			if(k[i].s==1) k[i].xi=a[i];
			else k[i].xi=b[i];
		}
		for(int i=1;i<=n;i++) vis[i]=0;
		if(check()){
			ans++;
			ans%=mod;
		}
		return;
	}
	p[sum+1]=1;
	dfs(sum+1);
	p[sum+1]=2;
	dfs(sum+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		cin>>n>>m;
		for(int i=0;i<=n;i++) a[i]=b[i]=0;
		memset(k,0,sizeof(k));
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			b[i]=(double)a[i]/2;
		}
		ans=0;
		dfs(0);
		ans%=mod;
		printf("%lld\n",ans);
	}
	return 0;
}
