#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define fir first
#define sec second
const int N=5000+5;
const int MOD=998244353;
int n,m;
ll a[N];
ll Ans=0;
int vis[N];
void dfs(int pos) {
	if(pos==n+1) {
		ll dm=m;
		ll dp[N]= {0};
		for(int i=1; i<=n; i++) {
			for(int j=dm; j>=1; j--) {
				if(j-vis[i]>=0) {
					dp[j]=max(dp[j],dp[j-vis[i]]+a[i]);
				}
			}
		}
		pair<int,int> p[N];
		for(int i=1; i<=n; i++) {
			p[i].fir=a[i]*2/vis[i];
			p[i].sec=a[i];
		}
		sort(p+1,p+n+1,greater<pair<int,int>>());
		ll ans=0;
		for(int i=1; i<=n; i++) {
			if(p[i].sec*2/p[i].fir<=dm) {
				dm-=(p[i].sec*2/p[i].fir);
				ans+=p[i].sec;
			}
		}
		if(ans==dp[m]) {
			Ans++;
			if(Ans>=MOD)Ans-=MOD;
		}
		return;
	}
	vis[pos]=1;
	dfs(pos+1);
	vis[pos]=2;
	dfs(pos+1);
}
void solve() {
	dfs(1);
	cout<<Ans<<endl;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		Ans=0;
		bool A=true;
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			if(a[i]!=a[1])A=false;
		}
		if(A) {
			ll ans=1;
			while(n--) {
				ans*=2;
				if(ans>=MOD)ans-=MOD;
			}
			cout<<ans<<endl;
			continue;
		}
//		if(m==2) {
//			sort(a+1,a+n+1);
//			int cnt1=0;
//			int cnt2=0;
//			ll num=0;
//			for(int i=1; i<=n; i++) {
//				if(a[i]==a[1])cnt1++;
//				else {
//					num=a[i];
//					break;
//				}
//			}
//			for(int i=1; i<=n; i++) {
//				if(a[i]==num)cnt2++;
//			}
//			ll ans1=1;
//			ll ans2=1;
//			while(cnt1--) {
//				ans1*=2;
//				if(ans1>=MOD)ans1-=MOD;
//			}
//			ans1-=1;
//			while(cnt2--) {
//				ans2*=2;
//				if(ans2>=MOD)ans2-=MOD;
//			}
//			ans2-=1;
//			ll ans=1;
//			ll x=n-cnt1-cnt2;
//			while(x--) {
//				ans*=2;
//				if(ans>=MOD)ans-=MOD;
//			}
//			cout<<ans1*ans2%MOD*ans%MOD<<endl;
//				continue;
//		}
		solve();
	}


	return 0;
}
