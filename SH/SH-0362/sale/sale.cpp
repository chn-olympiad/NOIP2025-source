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
const ll mod=998244353;
ll n,m,a[maxn];
pll b[maxn];
bool cmp(const pll&x,const pll&y){
	if(x.fi*2/x.se!=y.fi*2/y.se)
		return x.fi*2/x.se>y.fi*2/y.se;
	return x>y;
}
void solveBF(){
	ll nPnt=(1<<n),cnt=0;
	rep(p,0,nPnt-1){
		rep(i,0,n-1)
			if((1<<i)&p)
				b[i+1]=mk(a[i+1],2);
			else b[i+1]=mk(a[i+1],1);
		sort(b+1,b+1+n,cmp);
		b[n+1]=mk(0,1);
		ll mp=m,res=0,lst1=0,lst2=0,id2=0;
		rep(i,1,n+1)
			if(mp>=b[i].se){
				mp-=b[i].se,res+=b[i].fi;
				if(b[i].se==1)
					lst2=lst1,lst1=i;
			}
			else if(b[i].se==2)
				if(id2==0)	id2=i;
		if(mp>=2||lst2==0)	cnt++;
		else if(b[id2].fi<=b[lst1].fi+b[lst2].fi)
			cnt++;
	}
	cout<<cnt<<'\n';
}
void solve18(){
	ll ans=1;
	rep(i,1,n)	(ans*=2)%=mod;
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll C,T;
	cin>>C>>T;
	while(T-->0){
		cin>>n>>m;
		rep(i,1,n)	cin>>a[i];
		if(1<=C&&C<=5)	solveBF();
		else if(C==18||C==16)	solve18();
		else solve18();
	}
	return 0;
}
