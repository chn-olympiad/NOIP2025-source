#include <bits/stdc++.h>
using namespace std;
const int N=1e3+5;
struct node {
	int a,b;
} s[N];
int dp[N][10005];
long long work(int x,int id) {
	int e=(int) ceil(x/2.0);
	return e*s[id].a+(x-e)*s[id].b;
}
int tble[100005];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	if(n>=100000) {
		for(int i=1; i<=n; i++) {
			int x;
			cin>>tble[i]>>x;
		}
		sort(tble+1,tble+1+n);
		int ans=0;
		for(int i=1; i<=n; i++) {
			ans=ans+(m/tble[i]);
			m=m%tble[i];
			if(m==0)break;
		}
		cout<<ans;
		return 0;
	} else {
		for(int i=1; i<=n; i++) {
			cin>>s[i].a>>s[i].b;
		}
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=m; j++) {
				for(int k=0; work(k,i)<=j; k++) {
					dp[i][j]=max(dp[i-1][j-work(k,i)]+k,dp[i][j]);
				}
			}
		}
		cout<<dp[n][m];
		return 0;
	}
	return 0;
}
