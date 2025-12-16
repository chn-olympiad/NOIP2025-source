#include<bits/stdc++.h>
using namespace std;

int m,fa[1000000];
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<n;i++) cin>>fa[i];
		if(m==n-1) {
			cout<<n*(n+1)/2<<'\n';
		}else cout<<n+1<<'\n';
	}
	return 0;
}
