#include <bits/stdc++.h>
using namespace std;
const long long maxn = 5e3+9;
const long long INF = 1e9+9;
const long long mod = 998244353;
struct node{
	long long v1,m;
	double v2;
}a[maxn];
long long m,n,ans;

bool cmp(node x,node y){
	if(x.v2 == y.v2) return x.v1>y.v1;
	else return x.v2>y.v2;
}
bool check(){
	long long p = m,mn = INF,mx = 0,flag = 1;
	for(int i = 1;i<=n;i++) a[i].v2 = a[i].v1*1.0/a[i].m;
	sort(a+1,a+n+1,cmp);
	for(int i = 1;i<=n;i++){
		if(p>=a[i].m){
			p-=a[i].m;
			mn = a[i].v1;
		}else if(a[i].m == 2 && flag){
			mx = a[i].v1;
			flag = 0;
		}
	}
	//for(int i = 1;i<=n;i++) cout<<a[i].m<<" ";
	//cout<<endl<<mn<<" "<<mx<<" "<<p<<endl;
	if(!p) return 1;
	if(mn>=mx) return 1;
	return 0;
}
void dfs(int k){
	if(k>=(1<<n)) return;
	for(int i = 1;i<=n;i++) a[i].m = ((k>>(i-1))&1)+1;
	//for(int i = 1;i<=n;i++) cout<<a[i].m<<" ";
	//cout<<endl;
	if(check()) ans++;
	ans%=mod;
	dfs(k+1);
}
void solve(){
	ans = 0;
	cin>>n>>m;
	for(int i = 1;i<=n;i++) cin>>a[i].v1;
	dfs(0);
	//cout<<"------------------"<<endl;
	cout<<ans<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
