#include<iostream>
#include<algorithm>
#include<cstdio>
#define int long long
#define N 50005
#define inf 2e18
using namespace std;
int n,a[N],q,pre[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int LL,RR; cin>>LL>>RR;
		int ans=0;
		for(int i=1;i<=n;i++){
			int res=-inf;
			for(int ll=max(0LL,i-RR+1);ll<=max(0LL,i-LL+1);ll++)
				res=max(res,pre[i]-pre[ll-1]);
			for(int rr=min(n,i+LL-1);rr<=min(n,i+RR-1);rr++)
				res=max(res,pre[rr]-pre[i-1]);
			ans^=res*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
