#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,q,a[50005],l,r,sum[50005],st[50005][20],lg[50005],ans[50005];
ll query(int l,int r){ int k=lg[r-l+1]; return max(st[l][k],st[r-(1<<k)+1][k]); }
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> n,lg[0]=-1;
	for(int i=1;i<=n;i++) cin >> a[i],sum[i]=sum[i-1]+a[i],lg[i]=lg[i>>1]+1;
	for(int i=0;i<=n;i++) st[i][0]=-sum[i];
	for(int i=1;i<=17;i++) for(int j=0;j+(1<<i)-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]); 
	cin >> q; while(q--){
		cin >> l >> r; ull Ans=0;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int i=1;i<=n;i++){
			for(int R=max(1ll*i,l);R<=min(1ll*n,r+i-1);R++)
				ans[i]=max(ans[i],sum[R]+query(max(0ll,R-r),min(1ll*(i-1),R-l)));
//				cout << R << " " << query(max(0ll,R-r),min(1ll*(i-1),R-l)) << " " << sum[R] << '\n';
		} for(int i=1;i<=n;i++){
			ull now=i;
			Ans^=(now*ans[i]);
//			cout << ans[i] << " ";
		} cout << Ans << '\n';
	}
	return 0;
}
//100+28+0+30=158遗憾离场 
//我是什么神人，7分钟切T1其他题全不会 
