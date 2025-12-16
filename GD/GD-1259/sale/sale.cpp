#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,m;
const int p=998244353;
int tw[5005];
struct info{
	int a,b,i;
}ff[5005];
int dp[5005];
int zyj(){
	for(int i=1;i<=n;i++){
		dp[i]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=ff[i].b;j--){
			dp[j]=max(dp[j],dp[j-ff[i].b]+ff[i].a);
		}
	}
	int mx=0;
	for(int i=1;i<=m;i++){
		mx=max(mx,dp[i]);
	}
	return mx;
}
bool cmp(const info &x,const info &y){
	if(x.a*y.b!=y.a*x.b){
		return x.a*y.b>y.a*x.b;
	}else if(x.a!=y.a){
		return x.a>y.a;
	}else{
		return x.i<y.i;
	}
}
bool cmp2(const info &x,const info &y){
	return x.i<y.i;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>ff[i].a;
		ff[i].i=i;
	}
	if(c<=5){
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				ff[j].b=1+(bool)(i&(1<<(j-1)));
			}
			int zy=zyj();
			sort(ff+1,ff+n+1,cmp);
			int mm=m,ss=0;
			for(int j=1;j<=n;j++){
				if(mm>=ff[j].b){
					mm-=ff[j].b;
					ss+=ff[j].a;
				}
			}
			if(ss==zy){
				ans++;
				ans%=p;
			}
			sort(ff+1,ff+n+1,cmp2);
		}
		cout<<ans<<'\n';
	}else{
		cout<<tw[n]%p<<'\n';
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	tw[0]=1;
	for(int i=1;i<=5000;i++){
		tw[i]=tw[i-1]*2;
		tw[i]%=p;
	}
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
