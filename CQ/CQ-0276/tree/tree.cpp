#include <bits/stdc++.h>
using namespace std;
int T,n,m,p[8005];
void solve(){
	cin >> n >> m;
	for(int i=2;i<=n;i++) cin >> p[i];
	cout << n+1 << '\n'; 
} int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> T; while(T--) solve(); return 0;
}
