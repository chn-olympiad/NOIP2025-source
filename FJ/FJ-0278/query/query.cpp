#include <iostream>
#include <cstdio>
#include <cstring>
#include <assert.h>
#define fo(i,l,r) for(int i=(l);i<=(r);i++)
#define of(i,r,l) for(int i=(r);i>=(l);i--)
#define fin(f) freopen(f,"r",stdin)
#define fout(f) freopen(f,"w",stdout)
#define debug cerr<<"["<<__LINE__<<"] "
#define endl '\n'
#define pb push_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
ll a[N],s[N];
int main() {
	fin("query.in");fout("query.out");
	ios::sync_with_stdio(0);cin.tie(0);
	int n;cin>>n;
	fo(i,1,n) cin>>a[i];
	fo(i,1,n) s[i]=s[i-1]+a[i];
	int q;cin>>q;
	while(q--) {
		int L,R;cin>>L>>R;
		ull anss=0;
		fo(k,1,n) {
			ll ans=-1e18;
			fo(len,L,R) fo(l,max(k-len+1,1),min(k+len-1,n)) {
				int r=l+len-1;
				ans=max(ans,s[r]-s[l-1]);
			}
//			debug<<ans<<endl;
			anss^=1ll*k*ans;
		}
		cout<<anss<<endl;
	}
	return 0;
}
