#include<bits/stdc++.h>
#define int long long
#define up(i,l,r) for(int i=l; i<=r; ++i)
#define dn(i,r,l) for(int i=r; i>=l; --i)
#define pb push_back

using namespace std;

const int N=8005;

int T, n, m, ans, del[N], a[N];
vector<int> to[N];

void stain(int x,int v) {
	del[a[x]]=v;
	for(int y:to[x]) stain(y,v);
}

void dfs(int x) {
	if(x>n) {
		int res=0;
		up(i,1,n) {
			stain(i,1);
			up(i,0,n) if(!del[i]) { res+=i; break; }
			stain(i,0);
		}
		ans=max(ans,res);
		return;
	}
	up(i,0,n-1) a[x]=i, dfs(x+1);
}

void mian() {
	cin >> n >> m, ans=0;
	up(i,2,n) {
		int fa;
		cin >> fa;
		to[fa].pb(i);
	}
	dfs(1), cout << ans << '\n';
	up(i,1,n) to[i].clear();
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> T;
	while(T--) mian();
	return 0;
} 
