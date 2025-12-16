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
const ll maxn=100009;
const ll inf=1e18;
ll n,m,mn=inf,cnt,lst=0;
pll a[maxn];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	rep(i,1,n)
		cin>>a[i].fi>>a[i].se,
		mn=min(mn,a[i].fi+a[i].se);
	sort(a+1,a+1+n);
	rep(i,1,n)	if(a[i].fi<=m&&a[i].fi*2<=mn)
		cnt++,m-=a[i].fi,lst=a[i].fi,swap(a[i].fi,a[i].se);
	cnt+=2*(m/mn),m%=mn;
	sort(a+1,a+1+n);
	if(mn-lst<=m)	cnt++,m=m-mn+lst;
	rep(i,1,n)	if(a[i].fi<=m)	cnt++,m-=a[i].fi;
	cout<<cnt;
	return 0;
}
