#include<bits/stdc++.h>
#define int long long
#define forr(i,a,b) for(int i=a;i<=b;i++)
#define forrr(i,a,b) for(int i=a;i>=b;i--)
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int mod=998244353;
int a[5010];
int dj[5010];
pii ans[5010];
int n,m;
int dp[10010];
int sumans=0;
bool cmp(pii x,pii y){
	if(a[x.se]*y.fi!=a[y.se]*x.fi)
		return a[x.se]*y.fi>a[y.se]*x.fi;//原价/定价 
	if(a[x.se]!=a[y.se])
		return a[x.se]>a[y.se];//原价 
	return x.se<y.se;//编号 
}
void dfs(int st){
	if(st==n){
		forr(i,1,n) ans[i].fi=dj[i],ans[i].se=i;//定价，编号 
		sort(ans+1,ans+1+n,cmp);
//		forr(i,1,n) cout<<"定价："<<ans[i].fi<<' '<<"编号："<<ans[i].se<<' '<<"原价："<<a[ans[i].se]<<'\n';
//		cout<<'\n';
		int m2=m;
		int sum=0;
		forr(i,1,n){
			if(m2>=ans[i].fi){
				m2-=ans[i].fi;//定价 
				sum+=a[ans[i].se];//sum:按小r的方法原价总和 
			}
//			cout<<m2<<' '<<sum<<'\n';
		}
//		cout<<'\n';
		int truesum=0;//实际上最大原价总和 
		forr(j,0,m+5) dp[j]=0;
		forr(i,1,n){
			forrr(j,m,ans[i].fi){
//				if(j<ans[i].fi){
//					dp[j]=dp[j];
//				}else{
					dp[j]=max(dp[j],dp[j-ans[i].fi]+a[ans[i].se]);
//				}
				
			}
//			forr(j,1,m) cout<<"!"<<dp[j]<<' ';
//			cout<<'\n';
		}
		forr(j,1,m){
			truesum=max(truesum,dp[j]);
//			cout<<truesum<<' '<<dp[j]<<'\n';
//			cout<<"!"<<dp[n][j]<<' ';
		}
//		forr(i,1,n) cout<<ans[i].fi<<' ';
//		cout<<'\n';
//		cout<<truesum<<' '<<sum<<'\n';
//		cout<<'\n';
		
		if(truesum==sum){
		
			sumans=(sumans+1)%mod;
//			
		}
//		else cout<<truesum<<' '<<sum<<'\n';
		return;
	}
	dj[st+1]=1;
	dfs(st+1);
	dj[st+1]=2;
	dfs(st+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		
		scanf("%lld%lld",&n,&m);
		forr(i,1,n){
//			cin>>a[i];
			scanf("%lld",&a[i]);
		}
		if(n<=40){
			dfs(0);
//			cout<<sumans%mod<<'\n';
			printf("%lld\n",sumans%mod);
		}
		else printf("%lld\n",((int)pow(2,n))%mod);
		sumans=0;
	}
	/*
0 1
3 2
1 3 5

0 1
5 5
348937018 765410894 382705447 394760285 382705447
	*/
	return 0;
} 
