#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define INF 0x3f3f3f3f
#define mod 998244353

const int N = 505;
struct node{ll a,w,p;}b[N];
bool p[N];
ll f[N],ans;
int a[N],n,m;
bool cmp(node x,node y){
	int vx = x.a / x.w;
	int vy = y.a / y.w;
	if(vx != vy) return vx > vy;
	if(x.a != y.a) return x.a > y.a;
	return x.p > y.p;
}
bool check(){
	for(int i = 1;i <= n;i++) b[i] = node{a[i],p[i]+1,i};
	sort(b+1,b+n+1,cmp);
	for(int i = 1;i <= m;i++) f[i] = 0;
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= b[i].w;j--)
			f[j] = max(f[j],f[j-b[i].w]+b[i].a);
	}
	ll sum = 0,mm = m;
	for(int i = 1;i <= n;i++){
		if(mm >= b[i].w){
			mm-=b[i].w;
			sum+=b[i].a;
		}
	}
	return sum == f[m];
}
void dfs(int k){
	if(k > n){
		ans+=check();
		ans%=mod;
		return;
	}
	p[k] = 0;
	dfs(k+1);
	p[k] = 1;
	dfs(k+1);
}
void solve(){
	cin>>n>>m;
	ans = 0;
	bool isA = true;
	for(int i = 1;i <= n;i++){
		cin>>a[i];
		isA&=(a[i]==a[1]);
	}
	if(isA){
		int ans = 1;
		for(int i = 1;i <= n;i++) ans = ans * 2 % mod;
		cout<<ans<<"\n";
		return;
	}
	dfs(1);
	cout<<ans % mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
