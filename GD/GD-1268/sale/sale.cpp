#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5000,mod=998244353;
struct Candy{
	int id,v,w;
	double r(){return 1.0*v/w;}
}a[N];
int c,t,n,m,dp[N<<1],cost,val,ans;
bool cmp1(Candy x,Candy y){
	return x.id<y.id;
}
bool cmp2(Candy x,Candy y){
	return x.r()!=y.r()?x.r()>y.r():x.v>y.v;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			a[i].id=i;
			cin>>a[i].v;
		}
		for(int S=0;S<(1<<n);S++){
			for(int j=0;j<=m;j++)dp[j]=0;
			for(int i=0;i<n;i++){
				a[i].w=(S>>i&1)+1;
				for(int j=m;j>=a[i].w;j--){
					dp[j]=max(dp[j],dp[j-a[i].w]+a[i].v);
				}
			}
			sort(a,a+n,cmp2);
			cost=val=0;
			for(int i=0;i<n;i++){
				if(cost+a[i].w<=m){
					cost+=a[i].w;
					val+=a[i].v;
				}
			}
			if(val==dp[m])ans=(ans+1)%mod;
			sort(a,a+n,cmp1);
		}
		cout<<ans<<endl;
	}
	return 0;
}
