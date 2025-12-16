#include<bits/stdc++.h>
using namespace std;
#define f(n,m,i) for(int i(n),I(m);i<=I;++i)
#define nf(n,m,i) for(int i(n),I(m);i>=I;--i)
#define dbug(x) cerr<<#x<<':'<<x<<' ';
#define ent cerr<<'\n';
using ll=long long;
const ll N(5005),p(998244353),i2(499122177);
ll ksm(ll a,ll b=p-2,ll ret=1){
	for(;b;b>>=1,a=a*a%p)	if(b&1)	ret=ret*a%p;
	return ret;
}
ll fc[N<<1],inv[N<<1];
namespace XYstarabyss{
	ll n,m,res;
	inline const ll C(ll n,ll m){
		if(m<0||m>n)	return 0;
		return fc[n]*inv[m]%p*inv[n-m]%p;
	}
	struct node{
		ll v,i;
		friend bool operator<(node a,node b){	return a.v==b.v?a.i<b.i:a.v<b.v;}
	}a[N],b[N];
	void main(){
		cin>>n>>m,res=0;
		f(1,n,i)	cin>>b[i].v,b[i].i=i;
		sort(b+1,b+n+1);
		f(1,n,i)	a[i]=b[i],a[i].v<<=1;
		//f(1,n,i)	dbug(a[i].v)ent
		//f(1,n,i)	dbug(b[i].v)ent
		f(1,n,i){
			f(1,n,j){
				if(i==j||a[j].v<=b[i].v)	continue;
				ll way1(0),way2(0),way3(0);
				f(1,n,k){
					if(i==k||j==k)	continue;
					if(b[k].v>=a[j].v)	++way2;
					if(k>j&&i>k)	++way1;
					if(a[k].v<=b[i].v&&a[i].v>a[j].v+a[k].v)	++way3;
					//if(j>k&&k>i)	goto o;
				}
				//dbug(i)dbug(j)dbug(way1)dbug(way2)dbug(way3)dbug(C(way1+way2,way1+j-n+m+(i>j)-2)*ksm(2,way3))ent
				if(way1||way2||way3)	res=(res+C(way1+way2,way1+j-n+m+(i>j)-2)*ksm(2,way3))%p;
				o:;
			}
		}
		cout<<(ksm(2,n)-res+p)%p<<'\n';
		return;
	}
}
int main(){
	cerr.tie(0),cout.tie(0),cin.tie(0)->sync_with_stdio(0);
	#ifndef MYDEBUG
	freopen("sale.in","r",stdin);
	//freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	fc[0]=1;
	f(1,10000,i)	fc[i]=fc[i-1]*i%p;
	inv[10000]=ksm(fc[10000]);
	nf(9999,0,i)	inv[i]=inv[i+1]*(i+1)%p;
	int c,t;
	for(cin>>c>>t;t--;)   XYstarabyss::main();
	return 0;
}
/*
ulimit -s 1000000
g++ -O2 -static -std=c++14 sale.cpp -o code
./code
g++ -O2 -static -std=c++14 -Wall -Wextra -Wshadow -Wconversion -DMYDEBUG sale.cpp -o code && echo ok
./code

0 1
5 2
314776864 314776864 569094884 254318020 284547442


5 5
483903342 335678433 241951671 241951671 251607302

0 1
3 2
1 3 5

*/