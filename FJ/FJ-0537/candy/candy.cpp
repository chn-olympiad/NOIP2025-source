#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define fir first
#define sec second
const int N=1e5+5;
int n;
ll m,x[N],y[N];
bool A=true;
bool B=true;
void solveA() {
	ll mi=LLONG_MAX;
	for(int i=1; i<=n; i++) {
		mi=min(mi,x[i]);
	}
	cout<<m/mi;
	exit(0);
}
void solveB() {
	ll mi=LLONG_MAX;
	for(int i=1; i<=n; i++) {
		mi=min(mi,x[i]+y[i]);
	}
	ll cnt=m/mi,mod=m%mi;
	ll minn=LLONG_MAX;
	for(int i=1; i<=n; i++) {
		minn=min(minn,x[i]);
	}
	cnt*=2;
	if(minn<=mod)cnt++;
	cout<<cnt;
	exit(0);
}
pair<ll,ll> a[N];
bool vis[N];
void solve() {
	for(int i=1; i<=n; i++) {
		a[i].fir=x[i];
		a[i].sec=y[i];
	}
	sort(a+1,a+n+1);
	int pos=0;
	ll mi=LLONG_MAX;
	for(int i=1; i<=n; i++) {
		if(a[i].fir+a[i].sec<mi) {
			pos=i;
			mi=a[i].fir+a[i].sec;
		} else if(a[i].fir+a[i].sec==mi&&a[pos].fir<a[i].fir) {
			pos=i;
		}
	}
	ll cnt=0;
	ll res=0;
	ll ans=0;
	if(n<=1000&&m<=10000) {
		ll dp[1005][10005]= {0};
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=m; j++) {
				if(j-a[i].fir>=0) {
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].fir]+1);
				}
				if(j-mi>=0) {
					dp[i][j]=max(dp[i][j],dp[i][j-mi]+2);
				}
			}
		}
		cout<<dp[n][m];
		exit(0);
	}
	for(int i=1; i+1<=n; i+=2) {
		if(i==pos) {
			i--;
			continue;
		} else if(i+1==pos) {
			if(a[i].fir+a[i+2].fir<mi&&a[i].fir+a[i+2].fir<=m) {
				vis[i]=true;
				vis[i+2]=true;
				m-=(a[i].fir+a[i+2].fir);
				cnt+=2;
				i++;
			}
			continue;
		}
		if(a[i].fir+a[i+1].fir<mi&&a[i].fir+a[i+1].fir<=m) {
			vis[i]=true;
			vis[i+1]=true;
			cnt+=2;
			m-=(a[i].fir+a[i+1].fir);
		}
	}
	cnt+=(m/mi)*2;
	ll mod=m%mi;
	for(int i=1; i<=n; i++) {
		if(vis[i])continue;
		if(a[i].fir<=mod) {
			cnt++;
			mod-=a[i].fir;
		}
	}
	cout<<cnt;
	exit(0);
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])A=false;
		if(x[i]<y[i])B=false;
	}
	if(A)solveA();
	else if(B)solveB();
	else solve();
	return 0;
}
