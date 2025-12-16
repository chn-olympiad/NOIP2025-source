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
	if(x<0){
		pc('-');
		x=-x;
	}
	if(x>=10)write(x/10);
	pc(x%10^48);
}
template<class T>
void writeln(T x){
	write(x);
	pln
}
typedef __int128 sll;
void io(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
const int maxn=5e4+5;
int n;
sll a[maxn];
int q;
sll pre[maxn];
struct ST{
	sll mx[16][maxn];
	void init(){
		FOR(i,1,n)mx[0][i]=pre[i];
		FOR(i,1,15){
			FOR(j,1,n-(1<<i)+1){
				mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
			}
		}
	}
	sll qmx(int l,int r){
		if(l>r)return -1e18;
		int _=__lg(r-l+1);
	//	printf("max[%d][%d] = %lld\n",l,r,(ll)max(mx[_][l],mx[_][r-(1<<_)+1]));
		return max(mx[_][l],mx[_][r-(1<<_)+1]);
	}
}st;
void solve(int id_of_test){
	read(n);
	FOR(i,1,n){
		read(a[i]);
	}
	FOR(i,1,n){
		pre[i]=pre[i-1]+a[i];
	}
	read(q);
	st.init();
	sll mod=(sll(1)<<64);
	while(q--){
		int l,r;
		read(l);
		read(r);
		sll out=0;
		FOR(i,1,n){
			sll ans=-1e18;
			REP(j,i,max(1,i-r+1)){
				ckmx(ans,(sll)st.qmx(max(i,j+l-1),min(n,j+r-1))-pre[j-1]);
			}
		//	writeln(ans);
			out^=(ans*i%mod+mod)%mod;
		}
		writeln(out);
	}
}
int main(){
	io();
	int T=1;
	FOR(_,1,T){
		solve(_);
	}
	return 0;
}

