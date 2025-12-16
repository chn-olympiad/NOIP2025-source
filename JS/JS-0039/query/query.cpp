#include <bits/stdc++.h>
using namespace std;

#define FILENAME "query"
typedef long long ll;
typedef unsigned long long ull;

const int N=5e4+5;

int n,q,a[N];
ll s[N];
int l,r;

void solve() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		cin>>l>>r;
		ull res=0;
		for(int i=1;i<=n;i++) {
			ll maxn=-1e18;
			for(int len=l;len<=r;len++) {
				for(int k=max(1,i-len+1);k<=min(i,n-len+1);k++) {
					maxn=max(maxn,s[k+len-1]-s[k-1]);
				}
			}
			res^=maxn*i;
		}
		cout<<res<<endl;
	}
}

int main() {
	freopen(FILENAME".in","r",stdin);
	freopen(FILENAME".out","w",stdout);
	int T=1;
	// cin>>T;
	while(T--) solve();
	return 0;
}
