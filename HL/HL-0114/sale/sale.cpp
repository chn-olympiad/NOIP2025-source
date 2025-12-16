#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
long long C[5010][5010],a[5010],ksm[5010],b[5010],c[5010],dp[5010][5010];
bool cmp(int x,int y){
	double aa=a[x],bb=a[y];
	aa/=b[x];
	bb/=b[y];
	if (aa!=bb) return aa<bb;
	else if (a[x]!=a[y]) return a[x]<a[y];
	else return x<y;
}
void solve(){
	long long ans=0,cnt=0;
	int n,m;
	cin>>n>>m;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=0;i<(1<<n);i++){
		for (int j=1;j<=n;j++){
			if (i>>(j-1)&1){
				b[j]=2;
			}
			else b[j]=1;
			c[j]=j;
		}
		sort(c+1,c+n+1,cmp);
		int qq=m;
		long long sz=0,maxx=0;
		for (int i=n;i>=1;i--){
			if (b[c[i]]<=qq) qq-=b[c[i]],sz+=a[c[i]]; 
		}
		for (int i=1;i<=n;i++){
			for (int j=0;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if (j>=b[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
				if (i==n) maxx=max(maxx,dp[i][j]);
			}
		}
		if (maxx==sz) cnt++;
	}
	cout<<cnt<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while (T--) solve();
	return 0;
} 