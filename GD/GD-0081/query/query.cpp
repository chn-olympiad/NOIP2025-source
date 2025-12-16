#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastIO ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
typedef unsigned long long ull;
const int N=50003,INF=1e18;
int n,Q,a[N],s[N];
multiset<int> q;
signed main(){ freopen("query.in","r",stdin); freopen("query.out","w",stdout); fastIO;
	cin>>n; rep(i,1,n){ cin>>a[i]; s[i]=s[i-1]+a[i]; }
	cin>>Q; int L,R,mx; ull ans;
	rep(i,1,Q){ cin>>L>>R; ans=0;
		rep(j,1,n){ q.clear(); mx=-INF;
			if(j>=L){
				rep(k,max(0ll,j-R),j-L) q.insert(s[k]);
				rep(k,j,j+R-1){ if(k>n) break;
					if(k^j){
						if(k-L<j) q.insert(s[k-L]); if(k>R) q.erase(q.find(s[k-R-1]));
					}
					mx=max(mx,s[k]-(*q.begin()));
				}
			}
			else{
				rep(k,j,j+R-1){ if(k>n) break; if(k<L) continue;
					if(k-L<j&&k-L>=0) q.insert(s[k-L]); if(k>R) q.erase(q.find(s[k-R-1]));
					mx=max(mx,s[k]-(*q.begin()));
				}
			} ans=(ans^(1ull*j*mx));
		} cout<<ans<<'\n';
	}
}

