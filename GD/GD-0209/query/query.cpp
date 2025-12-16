#include<iostream>
using namespace std;
typedef unsigned long long ull;
typedef long long lll;
lll n,q,a[50005],l,r,f[50005];
void work() {
	ull ans=0;
	lll s[50005]={};
	for(lll i=1;i<=n;i++) {
		s[i]=-1e9;
		for(lll ll=i-r+1;ll<=i;ll++) {
			for(lll k=r;k>=l;k--) {
				lll rr=ll+k-1;
				if(rr<i) break;
				s[i]=max(s[i],a[r]-a[l-1]);
			}
		}
	}
	for(int i=1;i<=n;i++) {
		ans^=s[i]*i;
	}
	cout<<ans<<'\n';
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		
		cin>>l>>r;
		work();
	}
	return 0;
}
