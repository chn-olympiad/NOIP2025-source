#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4;
int T;
int n,m;
int p[N],d[N],sz[N],msz[N];
signed main() {
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--) {
		memset(sz,0,sizeof(sz));
		memset(msz,0,sizeof(msz));
		cin >> n >> m;
		for(int i=2;i<=n;i++) {
			cin >> p[i];
			d[i]=d[p[i]]+1;
		}
		for(int i=n;i>=1;i--) {
			sz[i]++;
			if(i>=2) {
				sz[p[i]]+=sz[i];
				msz[p[i]]=max(msz[p[i]],sz[i]);
			}
		}
		int ans=n;
		for(int i=1;i<=n;i++) {
			ans+=msz[i];
		}
		cout << ans << '\n';
	} 
	return 0;
}
