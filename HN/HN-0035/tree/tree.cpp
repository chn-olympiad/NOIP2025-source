#include<bits/stdc++.h>
using namespace std;
#define f(n,m,i) for(int i(n),I(m);i<=I;++i)
#define nf(n,m,i) for(int i(n),I(m);i>=I;--i)
#define dbug(x) cerr<<#x<<':'<<x<<' ';
#define ent cerr<<'\n';
using ll=long long;
namespace XYstarabyss{
	ll n,m;
	void main(){
		cin>>n>>m;
		cout<<n*(n+1)/2<<'\n';
		return;
	}
}
int main(){
	cerr.tie(0),cout.tie(0),cin.tie(0)->sync_with_stdio(0);
	#ifndef MYDEBUG
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	#endif
	int t;
	for(cin>>t;t--;)   XYstarabyss::main();
	return 0;
}
/*
ulimit -s 1000000
g++ -O2 -static -std=c++14 tree.cpp -o code
./code
g++ -O2 -static -std=c++14 -Wall -Wextra -Wshadow -Wconversion -DMYDEBUG tree.cpp -o code && echo ok
./code

*/