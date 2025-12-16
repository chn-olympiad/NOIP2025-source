#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+5,inf=1e9,mod=998244353;
long long n,m;
inline void solve(){
	cin>>n>>m;
	cout<<n*(n+1)/2<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	long long opt,T;
	cin>>T;
	while(T--) solve();
}
/*
*/
