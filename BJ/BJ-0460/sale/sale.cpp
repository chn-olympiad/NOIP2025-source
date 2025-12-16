#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+5;
int n,m,a[N];
ll dp[15][100];
struct Node {int p,w,id;double k;}c[N];
bool cmp1(Node x,Node y) {return x.k==y.k?(x.p==y.p?x.id<y.id:x.p>y.p):x.k>y.k;}
inline bool check() {
	sort(c+1,c+n+1,cmp1); int rem=m; ll sum=0;
	for (int i=1;i<=n;i++) 
		if (rem>=c[i].w) rem-=c[i].w,sum+=c[i].p;
	for (int i=1;i<=n;i++) {
		for (int j=0;j<=m;j++) dp[i][j]=dp[i-1][j];
		for (int j=0;j<=m-c[i].w;j++) dp[i][j+c[i].w]=max(dp[i][j+c[i].w],dp[i-1][j]+c[i].p);
	}
	return dp[n][m]==sum;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int id,T; cin>>id>>T;
	while (T--) {
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i];
		if (n<=10) {
			int mx=(1<<n)-1,ans=0;
			for (int sta=0;sta<=mx;sta++) {
				for (int i=0;i<n;i++) c[i+1]={a[i+1],((sta>>i)&1)+1,i+1,1.0*a[i+1]/(((sta>>i)&1)+1)};
				if (check()) ans++;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}