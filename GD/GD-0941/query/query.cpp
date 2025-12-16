#include<bits/stdc++.h>
#define F(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define int unsigned long long
using namespace std;
const int N=1e5+10;
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int n,mx=-1e18;cin>>n;
	F(i,1,n) cin>>a[i],mx=max(mx,a[i]);
	int m;cin>>m;
	while(m--){
		int l,r,ans;cin>>l>>r;
		F(i,1,n) ans^=(i*mx);
		cout<<ans<<'\n';
	}
	return 0;
}

