#include <bits/stdc++.h>
#define ll long long
#define maxn 5010
using namespace std;

ll a[maxn];

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	ll c,T,n,m;
	cin>>c>>T;
	while (T--) {
		cin>>n>>m;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
		}
	}
	return 0;
}
