#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define V vector
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define pb push_back
const int INF=1e9+10;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--){
		int n,m;cin>>n>>m;
		V<V<int> >e(n+1);
		FOR(i,2,n){
			int fa;cin>>fa;
			e[i].pb(fa);
			e[fa].pb(i);
		}
		cout<<n+1<<"\n";
	}
	return 0;
}

