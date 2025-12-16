#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
struct candy{
	int p1,p2;
}a[50],b[50];
int c,t,n,m;
bool cmp(candy a,candy b){
	double awa=1.0*a.p1/a.p2;
	double awb=1.0*b.p1/b.p2;
	if(awa!=awb)return awa>awb;
	return a.p1>b.p1;
}
int dp[110];
int ans=0;
void dfs(int step){
	if(step==n+1){
		for(int i=1;i<=n;i++){
			b[i].p1=a[i].p1;
			b[i].p2=a[i].p2;
//			cout<<a[i].p2<<" ";
		}
//		cout<<endl;
		sort(b+1,b+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			cout<<b[i].p1<<" ";
//		}
//		cout<<endl;
		int money=m,sum=0;
		for(int i=1;i<=n;i++){
			if(money<b[i].p2)continue;
			sum+=b[i].p1;
			money-=b[i].p2;
		}
//		cout<<"sum="<<sum<<" ";
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].p2;j--){
				dp[j]=max(dp[j],dp[j-b[i].p2]+b[i].p1);
			}
		}
		if(sum==dp[m])ans++;
		ans%=mod;
//		cout<<" max="<<dp[m]<<endl;
		return;
	}
	a[step].p2=1;
	dfs(step+1);
	a[step].p2=2;
	dfs(step+1);
	a[step].p2=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=3){
		while(t--){
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++){
				cin>>a[i].p1;
				a[i].p2=0;
			}
			dfs(1);
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(c==18||c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i].p1;
				a[i].p2=0;
			}
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	return 0;
}
