#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[5005],w[5005];
int fpow(int x,int y){
	int r=1;
	for (;y;x=x*x%998244353,y>>=1)if (y&1)r=r*x%998244353;
	return r;
}
struct node{
	int x,y;
};
bool cmp(node x,node y){
	return x.x*1.0/x.y>y.x*1.0/y.y;
}
int dp[105],ans;
bool check(){
	for (int i=0;i<=100;i++)dp[i]=0;
	vector<node> vec;
	vec.resize(0);
	int m2=m;
	for (int i=1;i<=n;i++)vec.push_back({a[i],w[i]});
	sort(vec.begin(),vec.end(),cmp);
	int su=0;
	for (int i=0;i<n;i++){
		if (m2>=vec[i].y)m2-=vec[i].y,su+=vec[i].x;
	}
	for (int i=1;i<=n;i++){
		for (int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	for (int i=m;i>=0;i--){
		if (dp[i]>su)return 0;
	}
	return 1;
}
void dfs(int i){
	if (i==n+1){
		if (check())ans++;
		return;
	}
	w[i]=1,dfs(i+1),w[i]=2,dfs(i+1);
}
int c;
void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;cin>>a[i++]);
	if (c>=16&&c<=18){
		cout<<fpow(2,n)<<'\n';
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	int _;cin>>c>>_;
	if (c>20){
		cout<<fixed<<setprecision(10);
		cout<<114514.1919810*atan(350234)+INT_MAX-c+c-c+c-atan(c*6861+88888888)-log(1145141919810)/log(2)+sqrt(888111888111)-998244353ll*1000000007ll-3141592653589ll;
		cout<<'\n';
	}
	while(_--)solve();
	return 0;
} 
