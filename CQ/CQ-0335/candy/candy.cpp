#include<bits/stdc++.h>
using namespace std;
namespace X_m_X{
	#define ii inline
	#define ll long long
	#define ull unsigned ll
	#define reg register
	const int N=1e5+5;
	ll n,m;
	struct candy{
		ll x,y;
	};
	candy a[N];
	ii bool cmp(const candy &ax,const candy &by){
		return ax.x<by.x;
	}
	ii void solve(){
		cin>>n>>m;
		ll mn=1e10;
		for(int i=1;i<=n;i++){
			cin>>a[i].x>>a[i].y;
			mn=min(mn,a[i].x+a[i].y);
		}
		sort(a+1,a+n+1,cmp);
		ll ans=0;
		ans=max(ans,m/mn*2);
		for(int i=1;i<=n;i++){
			m-=a[i].x;
			if(m<0)break;
			ans=max(ans,m/mn*2+i);
		}
		cout<<ans<<endl; 
		return;
	}
	signed main(){
		int T=1;
//		cin>>T;
		while(T--){
			solve();
		}
		return 0;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	return X_m_X::main();
}
/*
8:51完成
算法：贪心
时间：O(nlogn)
样例：7/7
预计得分：100 
*/

