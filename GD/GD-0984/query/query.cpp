#include <bits/stdc++.h>
using namespace std;
using ll= long long;
const int N=50005;
int n,q;
vector<pair<int,ll> > vec[N];
ll s[N],val[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>s[i];
		s[i]+=s[i-1];
	}
	cin>>q;
	for(int l,r;q--;) {
		cin>>l>>r;
		for(int i=1;i<=n;i++)
			val[i]=-1000000000000000000ll,vec[i].clear();
		for(int len=l;len<=r;len++) {
			for(int p=1,q=len;q<=n;p++,q++)
				vec[p].emplace_back(q,s[q]-s[p-1]);
		}
		unsigned long long ans=0;
		priority_queue<pair<ll,int> > pq;
		for(int i=1;i<=n;i++) {
			for(auto& j: vec[i])
				pq.emplace(j.second,j.first);
			while(pq.size()&&pq.top().second<i) pq.pop();
			unsigned long long t=pq.top().first; t*=i;
			ans^=t;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
// O(q*n^2) 
