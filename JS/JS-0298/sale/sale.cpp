#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;
int n,m;
long long ans,f[N];
//int w[N];
struct Sale1{
	int f,w;//f yuanjia w zhehoujia
}a[N];
bool cmp(const Sale1 &x,const Sale1 &y){
	if(x.f*y.w!=y.f*x.w) return x.f*y.w>y.f*x.w;
	return x.f>y.f;
}
long long dp[N*2];
void solve(){
	int maxl=(1<<n);
	for(int kase=0;kase<maxl;kase++){
		int cost=0;
		long long v=0;
		for(int i=1;i<=n;i++){
			a[i].f=f[i];
			if((kase>>(i-1))&1) a[i].w=1;
			else a[i].w=2;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(cost+a[i].w<=m){
				cost+=a[i].w;
				v+=a[i].f;
			}
			if(cost==m) break;
		}
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i].w;j--){
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].f);
			}
		}
		if(v>=dp[m]) ans++;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		bool A=1;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>f[i];
			if(i>2&&f[i]!=f[i-1]) A=0;
		}
		if(n>300&&A){
			cout<<(1ll<<n);
		}
		solve();
		cout<<ans<<endl;
	}
	return 0;
}
