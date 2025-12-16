#include<bits/stdc++.h>
using namespace std;
#define f(n,m,i) for(int i(n),I(m);i<=I;++i)
#define nf(n,m,i) for(int i(n),I(m);i>=I;--i)
#define dbug(x) cerr<<#x<<':'<<x<<' ';
#define ent cerr<<'\n';
using ll=long long;
const int N(100005);
namespace XYstarabyss{
	int n;
	ll m,x[N],y,mix(1e18),res,sum(0);
	void main(){
		cin>>n>>m;
		f(1,n,i)	cin>>x[i]>>y,mix=min(mix,x[i]+y);
		sort(x+1,x+n+1),res=m/mix*2;
		f(1,n,i){
			sum+=x[i];
			if(sum>m)   break;
			res=max(res,i+(m-sum)/mix*2);
		}
		cout<<res<<'\n';
		return;
	}
}
int main(){
	cerr.tie(0),cout.tie(0),cin.tie(0)->sync_with_stdio(0);
	#ifndef MYDEBUG
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	#endif
	int t;
	for(t=1;t--;)   XYstarabyss::main();
	return 0;
}
/*
ulimit -s 1000000
g++ -O2 -static -std=c++14 candy.cpp -o code
./code
g++ -O2 -static -std=c++14 -Wall -Wextra -Wshadow -Wconversion -DMYDEBUG candy.cpp -o code && echo ok
./code

2 10
4 1
3 3


*/