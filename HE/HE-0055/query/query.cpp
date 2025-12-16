#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
typedef unsigned long long ull;
typedef pair<int,int> pai;
const int N=1e5+10;
const int inf=1e18;
int n,q;
int a[N],pre[N],ans[N];

deque<pai> dq;

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>n;
	for(register int i=1;i<=n;i++) {
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		int L,R;
		cin>>L>>R;
		for(register int i=1;i<=n;i++) ans[i]=-inf;
		
		if(L==R) {
			while(!dq.empty()) dq.pop_back();
			for(register int i=1;i<=n;i++) {
				int x=pre[i-1],y=pre[i+L-1];
				while(dq.size()&&y-x>=dq.back().fi) dq.pop_back();
				while(dq.size()&&dq.front().se<i) dq.pop_front();
				dq.push_back({y-x,i+L-1});
				ans[i]=dq.front().fi;
			}
			ull res=0;
			for(register int i=1;i<=n;i++) {
//				cout<<ans[i]<<' ';
				ull now=(ull)i*ans[i];
				res^=now;
			}
//			cout<<'\n';
			cout<<res<<'\n';
			continue;
		}
		
		for(register int r=L;r<=n;r++) {
			int mx=-inf;
			for(register int l=max(1ll,r-R+1);l<=(r-L+1);l++) {
				mx=max(mx,pre[r]-pre[l-1]);
				ans[l]=max(ans[l],mx);
			}
			for(register int i=r-L+1;i<=r;i++) ans[i]=max(ans[i],mx);
		}
		ull res=0;
		for(register int i=1;i<=n;i++) {
			ull now=(ull)i*ans[i];
			res^=now;
		}
		cout<<res<<'\n';
	}
	
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

4
2 4 -5 1
3
1 1
2 2
3 3
*/
