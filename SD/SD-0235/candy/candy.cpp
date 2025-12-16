#include <bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(auto i=(a);i<=(b);i++)
#define REP(i,a,b) for(auto i=(a);i>=(b);i--)
#define FORK(i,a,b,k) for(auto i=(a);i<=(b);i+=(k))
#define REPK(i,a,b,k) for(auto i=(a);i>=(b);i-=(k))
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
#define fi first
#define se second
#define mkpr make_pair
#define gc getchar()
#define pc putchar
#define pln pc(10);
template<class T>
void ckmx(T& a,T b){
	a=max(a,b);
}
template<class T>
void ckmn(T& a,T b){
	a=min(a,b);
}
template<class T>
T gcd(T a,T b){
	return !b?a:gcd(b,a%b);
}
template<class T>
T lcm(T a,T b){
	return a/gcd(a,b)*b;
}
template<class T>
void read(T& x){
	x=0;
	int f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc;
	}
	x*=f;
}
template<class T>
void write(T x){
	if(x>=10)write(x/10);
	pc(x%10^48);
}
template<class T>
void writeln(T x){
	write(x);
	pln
}
void io(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
const int maxn=1e5+5;
int n;
ll m;
pll c[maxn];
void solve(int id_of_test){
	read(n);
	read(m);
	ll mn=3e18;
	FOR(i,1,n){
		read(c[i].fi);
		read(c[i].se);
		ckmn(mn,c[i].fi+c[i].se);
	}
	sort(c+1,c+n+1);
	ll s=0;
	ll ans=0;
	FOR(i,0,n){
		s+=c[i].fi;
		if(s>m){
			break;
		}
		ckmx(ans,(m-s)/mn*2+i);
	}
	printf("%lld\n",ans);
}
int main(){
	io();
	int T=1;
	FOR(_,1,T){
		solve(_);
	}
	return 0;
}

