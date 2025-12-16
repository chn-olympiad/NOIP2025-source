#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e4+10,M = 998244353,INF = 1e18;
int n,m,a[N],dp[N],w[N],v[N],ans;
bool spcA = true;
struct item{
	int ori,nw,idx;
}s[N];
bool cmp(item x,item y){
	if(x.ori*y.nw==y.ori*x.nw){
		if(x.ori==y.ori) return x.idx<y.idx;
		return x.ori>y.ori;
	}
	return x.ori*y.nw>y.ori*x.nw;
}

int qp(int x,int y){
	int r = 1;
	while(y){
		if(y&1) r = (r*x)%M;
		y>>=1;
		x = (x*x)%M;
	}
	return r;
}
bool check(){
	for(int i=1;i<=n;i++) s[i] = {a[i],w[i],i};
	sort(s+1,s+1+n,cmp);
	int t = m,sum = 0;
	for(int i=1;i<=n;i++) if(t>=s[i].nw) t-=s[i].nw,sum+=s[i].ori;
	for(int i=1;i<=m;i++) dp[i] = 0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=w[i];j--)
			dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
	return sum==dp[m];
}
void brute(){
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++)
			w[j+1] = ((i>>j)&1)+1;
		ans+=check();
	}
	cout<<ans<<"\n";
}
void solve1(){
	;
}
void solveA(){
	ans = qp(2,n);
	cout<<ans<<"\n";
}
void solve(){
	ans = 0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) spcA = false;
	if(spcA) solveA();
	else brute();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
