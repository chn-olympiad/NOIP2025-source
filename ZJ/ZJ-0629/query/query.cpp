#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e4+5;
int n,T,q;
int a[maxn];
int ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n;
		for(int i=1;i<=n;++i) cin>>a[i];
		cin>>q;
		int l,r;
		for(int i=1;i<=q;++i){
			cin>>l>>r;
			ans^=abs(a[r]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}