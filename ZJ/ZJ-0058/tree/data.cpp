#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10,mod=998244353;
int n,m,a[N],ans;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
inline int rd(int l,int r){
	return rnd()%(r-l+1)+l;
}
signed main(){
	freopen("tree.in","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T=5;
	cout<<T<<'\n';
	while(T--){
		n=360;
		cout<<n<<' '<<n<<'\n';
		for(int i=2;i<=n;++i){
			cout<<rd(1,i-1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
