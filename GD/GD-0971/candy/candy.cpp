#include <bits/stdc++.h>
#define up(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define dn(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define Max(x,y) (((x)>(y))?(x):(y))
#define Min(x,y) (((x)<(y))?(x):(y))
using namespace std;
using ll=long long;using ull=unsigned long long;using db=double;
using ldb=long double;using pii=pair<int,int>;using pll=pair<ll,ll>;
using pil=pair<int,ll>;using pli=pair<ll,int>;using vi=vector<int>;
using vl=vector<ll>;using vpi=vector<pii>;using vpl=vector<pll>;
using vpil=vector<pil>;using vpli=vector<pli>;using ui=unsigned int;
namespace my{
	const int N=(int)(1e5+5),P=(int)(998244353);
	const int inf=(int)(1e9);
	struct Candy{
		ll x,y;int id;
	};
	Candy a[N],b[N];
	int n;ll m,sum[N];
	inline void SOLVE(){
		cin>>n>>m;
		up(i,1,n){
			cin>>a[i].x>>a[i].y;
			a[i].id=i;
			b[i]=a[i];
		}
		sort(a+1,a+1+n,[&](Candy x,Candy y){
			return x.x<y.x;	
		});
		sort(b+1,b+1+n,[&](Candy x,Candy y){
			return x.x+x.y<y.x+y.y;	
		});
		up(i,1,n)sum[i]=sum[i-1]+a[i].x;
		ll ans=0;
		ll C=b[1].x+b[1].y;
		up(i,0,n){
			ll s=m-sum[i];
			ll eans=i+(s/C)*2;
			ans=Max(ans,eans);
		}
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;while(_--)my::SOLVE();return 0;
} 
/*
 
*/
