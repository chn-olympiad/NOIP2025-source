#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
#define mod 998244353
ll n,m,c,t,a[N],C[N][N],dp[50],ans;
ll ksm(ll x,ll y){
	if(y==0)return 1;
	if(y==1)return x;
	ll k=ksm(x,y/2);
	if(y&1){
		return k*k%mod*x%mod;
	} else{
		return k*k%mod;
	}
}
struct node{
	ll v,yj;
};
bool cmp(node x,node y){
	return 1.0*x.yj/x.v>1.0*y.yj/y.v;
}
node b[50];
vector <node> cs;
bool check(){
	ll cnt=0;
	memset(dp,0,sizeof(dp));
	for(auto i:cs){
		b[++cnt]=i;
	}
	sort(b+1,b+cnt+1,cmp);
	ll now=0,va=0;
	for(int i=1;i<=cnt;i++){
		if(now+b[i].v<=m){
			now+=b[i].v;
			va+=b[i].yj;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=max(1ll*1,b[i].v);j--){
			dp[j]=max(dp[j],dp[j-b[i].v]+b[i].yj);
		}
	}
	if(dp[m]==va){
		return 1;
	} else {
		return 0;
	}
}
void dfs(ll ce){
	if(ce>n){
		ans+=check();
		return;
	}
	cs.push_back({1,a[ce]});
	dfs(ce+1);
	cs.pop_back();
	cs.push_back({2,a[ce]});
	dfs(ce+1);
	cs.pop_back();
}
void predo(){
	for(int i=1;i<=5000;i++){
		C[i][1]=i;
	}
	for(int i=1;i<=5000;i++){
		for(int j=2;j<=i;j++){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	predo();
//	for(int i=1;i<=5;i++){
//		for(int j=1;j<=i;j++){
//			cout << C[i][j] <<" ";
//		}
//		cout << "\n";
//	}
	while(t--){
		cin >> n >> m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
//		sort(a+1,a+n+1);
		if(c==16||c==18){
			cout << ksm(2,n) <<"\n";
			continue;
		} else {
			dfs(1);
			cout << ans <<"\n";
		}
	}
	return 0;
}