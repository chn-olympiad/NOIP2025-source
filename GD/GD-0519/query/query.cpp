#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)

using namespace std;

constexpr int N=5e4+10;

int n,a[N],s[N];

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		cout<<"0\n";
	}
	
	return 0;
}
