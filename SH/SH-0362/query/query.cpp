#include<bits/stdc++.h>
#define rep(i,a,b)	for(ll i=(a);i<=(b);i++)
#define per(i,a,b)	for(ll i=(a);i>=(b);i--)
#define fi first
#define se second
#define mk make_pair
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
typedef unsigned long long ull;
const ll maxn=3009;
const ll inf=1e18;
const ll mod=998244353;
ll n,q,a[maxn],s[maxn],mx[maxn][maxn];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	memset(mx,-0x3f,sizeof mx);
	rep(i,1,n)	cin>>a[i],s[i]=s[i-1]+a[i];
	rep(i,1,n){
		mx[i][i]=s[i];
		rep(j,i+1,n)	mx[i][j]=max(mx[i][j-1],s[j]);
	}
	cin>>q;
	rep(qid,1,q){
		ll L,R;
		cin>>L>>R;
		ull ans=0;
		rep(i,1,n){
			ll res=-inf;
			rep(l,1,min(i,n-L+1))	res=max(res,mx[max(i,l+L-1)][min(n,l+R-1)]-s[l-1]);
//			cout<<res<<' ';
			ans^=(ull)(i*res);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
