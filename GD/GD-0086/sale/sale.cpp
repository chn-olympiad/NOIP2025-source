#include<bits/stdc++.h>
#define int long long
#define up(i,l,r) for(int i=l; i<=r; ++i)
#define dn(i,r,l) for(int i=r; i>=l; --i)

using namespace std;

const int N=20005, M=5005, P=998244353;

int Pluto, T, n, m, a[N], w[N];

void dfs(int x) {
	if(x>n) {
		up(i,1,n) {
			
		}
		return;
	}
	w[x]=1, dfs(x+1);
	w[x]=2, dfs(x+1);
}

void mian() {
	cin >> n >> m;
	up(i,1,n) cin >> a[i];
	bool flag=1;
	up(i,2,n) if(a[i]!=a[i-1]) flag=0;
	if(flag) {
		int ans=1;
		up(i,1,n) ans=2*ans%P;
		cout << ans << '\n';
		return;
	}
	flag=1;
	up(i,1,n) if(a[i]<5e8) flag=0;
	if(flag) {
		int ans=1;
		up(i,1,n) ans=2*ans%P;
		cout << ans << '\n';
		return;
	}
	
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> Pluto >> T;
	while(T--) mian();
	return 0;
} 
