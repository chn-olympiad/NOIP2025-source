#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define irep(i,l,r) for(int i=(l);i>=(r);i--)
#define qloga(a,l,r) {sc<<#a<<" :"; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogSTL(a) {sc<<#a<<" :"; for(auto I:a){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;
typedef unsigned long long ull;

const int N=5e4+10;
ll n,Q;
ll a[N];
ll L,R;

namespace Al{
	ll quest(ll cen){
		ll ans=-9e18;		
		rep(l,cen-R+1,cen)rep(r,cen,cen+R-1){
			if(L<=r-l+1 && r-l+1<=R){
				ans=max(ans,a[r]-a[l-1]);	
			}
		}
		return ans;
	}
	ull modify(){
		ull ans=0;
		rep(i,1,n)ans^=(ull)quest(i)*i;
		return ans;
	}
}
namespace Be{
	ll q[N],tp,bt;
	ll vl[N];
	ll quest(ll cen){
		while(bt<=tp && q[bt]<cen)bt++;
		if(cen+L-1 <=n){
			while(bt<=tp && vl[q[tp]]<vl[cen+L-1])tp--;
			q[++tp]=cen+L-1;
		}
		return vl[q[bt]];
	}
	ull modify(){
		bt=1;
		tp=0;
		rep(i,L,n)vl[i]=a[i]-a[i-L];

		ull ans=0;
		rep(i,1,n)ans^=(ull)quest(i)*i;
		return ans;
	}
}

signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	cin>>n;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n)a[i]+=a[i-1];

	cin>>Q;
	rep(question,1,Q){
		cin>>L>>R;
		if(L!=R)cout<<Al::modify()<<"\n";
		else cout<<Be::modify()<<"\n";
	}
}

