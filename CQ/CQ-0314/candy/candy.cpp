#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace YSY{
	const int N=1e5+5;
	int n,m,minn=2e9,ans=0;
	struct Candy{
		int x,y;
		inline bool operator<(const Candy &t) const {return x<t.x;}
	}a[N];
	inline void Main(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,minn=min(minn,a[i].x+a[i].y);
		sort(a+1,a+n+1);
		for(int i=0,sum=0;i<=n;i++){
			sum+=a[i].x;
			if(m>=sum) ans=max(ans,i+(m-sum)/minn*2);
		}
		cout<<ans;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	YSY::Main();
	return 0;
}

