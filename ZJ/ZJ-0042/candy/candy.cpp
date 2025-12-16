#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define For(i,l,r) for(int i=(l);i<=(r);++i)
#define Rof(i,l,r) for(int i=(l);i>=(r);--i)
namespace cjr2010{
	template<typename ta,typename tb>
	void MIN(ta& a,tb b){if(a>b) a=b;}
	template<typename ta,typename tb>
	void MAX(ta& a,tb b){if(a<b) a=b;}
	const int N=100005;
	int n,m;
	array<int,2> a[N];
	void MAIN(){
		cin>>n>>m;
		For(i,1,n) cin>>a[i][0]>>a[i][1];
		sort(a+1,a+n+1,[](array<int,2> A,array<int,2> B){
			return A[0]<B[0];
		});
		int mn=inf;
		For(i,1,n) MIN(mn,a[i][0]+a[i][1]);
		int ans=(m/mn)*2;
		For(i,1,n){
			m-=a[i][0];
			if(m<0) break; // ?
			MAX(ans,(m/mn)*2+i);
		}
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
}