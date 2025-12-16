#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5003;
ll ans=1,v[MAXN],n,m;
namespace A {
	void solve() {
		cout<<ans;
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		ans=1;
		bool flagA=1,flagm2=(m==2);
		for(int i=1; i<=n; i++) {
			cin>>v[i];
			if(v[i]!=v[i-1] and i!=1) {
				flagA=0;
			}
			ans*=2;
			ans%=998244353;
		}
		if(flagA) {
			A::solve();
		}
	}
	return 0;
}
