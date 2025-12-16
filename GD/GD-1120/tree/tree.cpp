#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=1e6+6;
ll n,m,c,a[N],w[N],dp[N];
void solve(){
	cin >> n >> m;
	for(int i=1;i<n;i++) cin >> a[i];
	cout << n*m-1 << "\n";
	return ;
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T=1;
	cin >> T;
	while(T--) solve();
	return 0;
}
/*
18446744061797538442
*/
