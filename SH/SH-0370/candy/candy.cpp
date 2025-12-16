#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define irep(i,l,r) for(int i=(l);i>=(r);i--)
#define qloga(a,l,r) {sc<<#a<<" :"; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogSTL(a) {sc<<#a<<" :"; for(auto I:a){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

const int N=1e5+10;

int n;
ll m;

ll x[N],y[N];

signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	rep(i,1,n)cin>>x[i]>>y[i];
	rep(i,1,n)y[i]+=x[i];

	ll d=*min_element(y+1,y+1+n);
	sort(x+1,x+1+n);

	ll ans=0;
	rep(i,1,n){
		ans=max(ans,i-1+(m/d)*2);	
		m-=x[i];
		if(m<0)break;
	}
	if(m>=0)ans=max(ans,n+(m/d)*2);	
	cout<<ans;
}

