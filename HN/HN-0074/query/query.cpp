#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+4;
int n,q;
ll a[N],s[N];
vector<ll> b[N],c[N];
multiset<ll> m;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=i+r-1;j++){
				b[i].push_back(s[j]-s[i-1]);
				c[j+1].push_back(s[j]-s[i-1]);
			}
		}
		unsigned ll ans=0;
		for(int i=1;i<=n;i++){
			for(ll x:b[i]) m.insert(x);
			for(ll x:c[i]) m.erase(x);
			auto it=m.end();
			it--;
			ans^=((ll)i*(*it));
			b[i].clear(),c[i].clear();
		}
		cout<<ans<<'\n';
		m.clear();
	}
	return 0;
}