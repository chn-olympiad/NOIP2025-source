#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define endl '\n'
using namespace std;
const int N=5e4+5;
int n,q,a[N],s[N],st[20][N],Log[N];
int qmax(int l,int r){
	int k=Log[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i) st[0][i]=s[i];
	for(int i=2;i<=n;++i) Log[i]=Log[i>>1]+1;
	for(int i=1;i<=Log[n];++i) for(int j=1;j+(1<<i)-1<=n;++j) st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;++i){
			int res=-inf;
			for(int j=max(1ll,i-r+1);j<=i&&j+l-1<=n;++j) res=max(res,qmax(max(i,j+l-1),min(n,j+r-1))-s[j-1]);
			ans^=(((ull)res)*i);
		}
		cout<<ans<<endl;
	}
	return 0;
}