#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastIO ios::sync_with_stdio(false),cin.tie(0),cout.tie(0) 
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define REP(i,x,y) for(int i=(x);i>=(y);i--)
const int N=100003;
const int INF=1e18;
int n,m,k,a[N],b[N];
int ans;
signed main(){ freopen("candy.in","r",stdin); freopen("candy.out","w",stdout); fastIO; cin>>n>>m; k=INF;
	rep(i,1,n){ cin>>a[i]>>b[i]; 
		k=min(k,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=(m/k)*2;
	rep(i,1,n){ m-=a[i]; if(m<0) break;
		ans=max(ans,i+(m/k)*2);
	} cout<<ans;
	return 0;
}
