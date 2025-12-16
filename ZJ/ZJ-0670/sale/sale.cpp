#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e4+5;
const ll mod = 998244353;
ll n,m,c,t,ans;
ll a[N],w[N],dp[5005][5005];
bool cmp(ll x,ll y){
	return x>y;
}
struct node{
	ll v;
	ll id;
}b[N];
bool cp(node x,node y){
	if(x.v*2/w[x.id] == y.v*2/w[y.id]) return x.v*2/w[x.id] > y.v*2/w[y.id];
	else if(x.v!=y.v) return x.v>y.v;
	else return x.id < y.id;
}
void f(int id){
	if(id>=n+1){
		memset(dp,0,sizeof(0));
		for(int i = 1;i<=n;i++){
			for(int j = 1;j<=m;j++){
				if(j-w[i]>=0)dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
				else dp[i][j] = dp[i-1][j];
			}
		}
		ll nm = m,cnt = 0;
		for(int i = 1;i<=n;i++){
			b[i].v=a[i];
			b[i].id = i;
		}
		sort(b+1,b+1+n,cp);
		for(int i = 1;i<=n;i++){
			if(nm>=w[b[i].id]) cnt+=b[i].v,nm-=w[b[i].id];
		}
		if(cnt==dp[n][m]) ans++;
	}else{
		for(int i = 1;i<=2;i++){
			w[id]=i;
			f(id+1);
			w[id]=0;
		}
	}
}
ll por(ll x,ll y){
	if(y==1) return x;
	else{
		ll now = por(2,y/2)%mod;
		if(y%2==1) return now*now%mod*y%mod;
		else return now*now%mod;
	}
}
void solve(){
	cin>>n>>m;
	bool can = true;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		if(a[i]>1&&a[i]!=a[i-1]) can = false;
	}
	sort(a+1,a+1+n,cmp);
	if(can){
		cout<<por(2,n)<<endl;
	}else if(n<=5){
		ans = 0;
		f(1);
		cout<<ans<<endl;
	}
	if(m==2){
		cout<<por(2,n-3)<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
	fclose(stdin);
	fclose(stdout);
}
