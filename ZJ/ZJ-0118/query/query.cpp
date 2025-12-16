#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5,M=3e2+5,mod=998244353;
int n,q,a[N],sum[N];
int ans[N][M],anss[N];
queue<pair<int,int> >qu;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1; i<=n; i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	int blk=sqrt(n);
	for(int i=1; i<=n; i++) {
		for(int j=0; j<=sqrt(n)+1; j++) ans[i][j]=-1e18;
	}
	for(int len=1; len<=n; len++) {
		while(!qu.empty()) qu.pop();
		int bl=(len-1)/blk;
		ans[1][bl]=max(ans[1][bl],sum[len]);
		int maxx=0;
		qu.push({sum[len],len});
		for(int i=2; i<=n; i++) {
			while(!qu.empty()&&qu.front().second<i) qu.pop();
			if(i+len-1<=n) {
				while(!qu.empty()&&qu.front().first<=sum[i+len-1]-sum[i-1]) qu.pop();
				qu.push({sum[i+len-1]-sum[i-1],i+len-1});
			}
			ans[i][bl]=max(ans[i][bl],qu.front().first);
		}
	}
	if(n<=1e4) {
		int l,r;
		while(q--) {
			cin>>l>>r;
			for(int i=1; i<=n; i++) anss[i]=-1e18;
			for(int i=1; i<=n; i++) {
				for(int len=l; len<=r; len++) {
					for(int j=max(1ll,i-len+1); j<=i&&j+len-1<=n; j++) anss[i]=max(anss[i],sum[j+len-1]-sum[j-1]);
				}
			}
			unsigned int summ=0;
			for(int i=1; i<=n; i++) summ^=anss[i]*i;
			cout<<summ<<"\n";
		}
		return 0;
	}
	int l,r;
	while(q--) {
		cin>>l>>r;
		int ll=(l-1)/blk;
		int rr=(r+1)/blk-1;
		for(int i=1; i<=n; i++) anss[i]=-1e18;
		for(int i=1; i<=n; i++) {
			for(int j=ll; j<=rr; j++) anss[i]=max(anss[i],ans[i][j]);
		}
		for(int len=l; len<=ll*blk-1; len++) {
			while(!qu.empty()) qu.pop();
			anss[1]=max(anss[1],sum[len]);
			int maxx=0;
			qu.push({sum[len],len});
			for(int i=2; i<=n; i++) {
				while(!qu.empty()&&qu.front().second<i) qu.pop();
				if(i+len-1<=n) {
					while(!qu.empty()&&qu.front().first<=sum[i+len-1]-sum[i-1]) qu.pop();
					qu.push({sum[i+len-1]-sum[i-1],i+len-1});
				}
				anss[i]=max(anss[i],qu.front().first);
			}
		}
		for(int len=rr*blk+1; len<=r; len++) {
			while(!qu.empty()) qu.pop();
			anss[1]=max(anss[1],sum[len]);
			int maxx=0;
			qu.push({sum[len],len});
			for(int i=2; i<=n; i++) {
				while(!qu.empty()&&qu.front().second<i) qu.pop();
				if(i+len-1<=n) {
					while(!qu.empty()&&qu.front().first<=sum[i+len-1]-sum[i-1]) qu.pop();
					qu.push({sum[i+len-1]-sum[i-1],i+len-1});
				}
				anss[i]=max(anss[i],qu.front().first);
			}
		}
		unsigned int summ=0;
		for(int i=1; i<=n; i++) summ^=anss[i]*i;
		cout<<summ<<"\n";
	}
	return 0;
}