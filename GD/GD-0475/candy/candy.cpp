#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define i128 __int128
#define _rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define _per(i,a,b) for(ll i=(a);i>=(b);i--)
#define ckmax(a,b) a=max((ll)(a),(ll)(b))
#define ckmin(a,b) a=min((ll)(a),(ll)(b))
#define PII pair<int,int>
#define fi first
#define se second
#define _add(x,y) x=(((ll)x+y)%mod+mod)%mod
#define _mul(x,y) x=(((ll)x*y)%mod+mod)%mod
#define ptc putchar
#define dbg(x) cerr<<#x<<'='<<x<<'\n'

ll rd(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return res*f;
}
void wr(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) wr(x/10);
	ptc(x%10+'0');
}

const int N=1e5+10;

int T=1;
int n;
ll m,res=1e18,ans;
pair<ll,ll> p[N];

void sol(){
	n=rd(),m=rd();
	_rep(i,1,n) p[i].fi=rd(),p[i].se=rd();
	_rep(i,1,n) ckmin(res,p[i].fi+p[i].se);
	sort(p+1,p+n+1);
	ckmax(ans,m/res*2);
	_rep(i,1,n){
		m-=p[i].fi;
		ckmax(ans,i+m/res*2);
	}
	wr(ans),ptc('\n');
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	T=rd();
	while(T--) sol();
	return 0;
}
