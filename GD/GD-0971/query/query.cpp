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
	const int N=(int)(5e4+5),P=(int)(998244353);
	const ll inf=(ll)(1e18);
	int n,Q,L,R;
	ll a[N],f[N][22],s[N],ans[N];
	inline ll query(int l,int r){
		if(r<l)return -inf;
		int k=__lg(r-l+1);
		return Max(f[l][k],f[r-(1<<k)+1][k]);
	}
	inline void SOLVE(){
		cin>>n;up(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i],f[i][0]=s[i];
		up(j,1,19)up(i,1,n-(1<<j)+1)
			f[i][j]=Max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		cin>>Q;
		while(Q--){
			cin>>L>>R;
			up(i,1,n)ans[i]=-inf;
			up(l,1,n)up(j,l,Min(l+R-1,n))ans[j]=Max(ans[j],query(Max(j,l+L-1),Min(l+R-1,n))-s[l-1]);
			ull sum=0;
//			up(i,1,n)cout<<ans[i]<<' ';cout<<'\n';
			up(i,1,n)sum^=1ull*i*ans[i];
			cout<<sum<<'\n';
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;while(_--)my::SOLVE();return 0;
} 
/*

*/
