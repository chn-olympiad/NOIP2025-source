#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N=5e3+10;

int n,m;
int dp[1100][1100];
int a[N],w[N];
struct Node{
	int a,w,p;
	bool operator < (const Node &rhs) const{
		if(p!=rhs.p ) return p<rhs.p ;
		if(a!=rhs.a ) return a<rhs.a ;
	}
};
priority_queue<Node>q;

int Get_w(int mark,int pos) {
	return (mark&(1<<(pos-1)) ? 2:1);
}

int make_tx(int mark) {
	int mm=m;
	for(int i=1;i<=n;i++) {
		q.push({a[i],Get_w(mark,i),a[i]*2/Get_w(mark,i)});
	}
	int ans=0;
	while(!q.empty()) {
		Node u=q.top();
		q.pop();
		if(mm>=u.w ) {
			mm-=u.w  ;
			ans+=u.a ;
		}
	}
	return ans;
}
int make_dp(int mark) {
	for(int i=1;i<=n;i++) {
		w[i]=Get_w(mark,i);
	}
	int ans=0;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			if(j>=w[i])	dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
			else dp[i][j]=dp[i-1][j];
			ans=max(ans,dp[i][j]);
		}
	}
	return ans;
}

void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	int res=0;
	for(int mark=0;mark<=(1<<n)-1;mark++) {
		memset(dp,0,sizeof dp);
		int ansa=make_tx(mark);
		int ansb=make_dp(mark);
		if(ansa==ansb) {
			res=(res+1)%mod; 	
		}
	}
	cout<<res%mod<<"\n";
}

signed main( ) {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}
