#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define pb push_back
#define fst first
#define scd second
#define rep(i,s,t) for(int i=s;i<=t;++i)
#define dep(i,s,t) for(int i=s;i>=t;--i)
#define file(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);

using ll=long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;

const int N=2e5+10;

ll a[N],b[N];
ll s1[N],s2[N];
void __solve(){
	ll n,m;
	cin>>n>>m;
	rep(i,1,n){
		ll x,y;
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	ll t=a[1],s=0,ans=0;
	rep(i,0,n){
		s+=b[i];
		ans=max(ans,i+2*(m-s)/t);
	}
	cout<<ans;
}
int main(){
#ifndef DEBUG
	file(candy)
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t=1;
	//cin>>t;
	while(t--) __solve();
	return 0;
}
/*
2 10
4 1
3 3
*/

