#include <iostream>
#include <cstdio>
using namespace std;
#define ll long long
const int N=5e4+5;
int n,a[N];
ll s[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]+=s[i-1];
	
	int q; cin>>q;
	for(int L,R;q--;) {
		ll ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++) {
			ll res=a[i];
			for(int l=max(1,i-R+1);l<=i;l++) {
				for(int r=max(i,l+L-1);L<=r-l+1 and r-l+1<=R and r<=n;r++)
					res=max(res,s[r]-s[l-1]);
			}
			ans^=i*res;
		}
		cout<<ans<<endl;
	}
	return 0;
}
