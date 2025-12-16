#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int a[N],pre[N];
int f(int k,int final) {
	int i=max(final-k+1,1ll),j=i+k-1,maxn=-2e18;
	while(i<=final) {
		maxn=max(pre[j]-pre[i-1],maxn);
		i++,j++;
	}
	cout<<maxn<<endl;
	return maxn;
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int q,n;
	cin>>n;
	for(int i=1; i<=n; i++) cin>>a[i],pre[i]=(a[i]+pre[i-1]);
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;
		if(l!=r) cout<<0;
		else {
			int tmp=(1*f(l,1));
			if(tmp<0) tmp*=-1;
			int ans=tmp;
			for(int i=2; i<=n; i++) {
				tmp=(i*f(l,i));
				if(tmp<0) tmp*=-1;
				ans^=tmp;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

