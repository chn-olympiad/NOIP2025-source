#include<bits/stdc++.h>
using namespace std;
#define f(n,m,i) for(int i(n),I(m);i<=I;++i)
#define nf(n,m,i) for(int i(n),I(m);i>=I;--i)
#define dbug(x) cerr<<#x<<':'<<x<<' ';
#define ent cerr<<'\n';
using ll=long long;
const int N(5005);
namespace XYstarabyss{
	ll n,a[N],q,l,r,res(0),ans[N][N];
	void main(){
		cin>>n;
		memset(ans,0x80,sizeof ans);
		f(1,n,i)	cin>>a[i];
		f(2,n,len){
			f(1,n-len+1,l){
				int r(l+len-1);res=0;
				f(l,r,k){
					res+=a[k];
				}
				f(l,r,k){
					ans[len][k]=max(ans[len][k],res);
				}
			}
		}
		cin>>q;
		while(q--){
			cin>>l>>r;
			ll res(-1e18);
			unsigned long long tot(0);
			f(1,n,i){
				f(l,r,j){
					res=max(res,ans[j][i]);
				}
				tot^=(unsigned long long)(res)*i;
			}
			cout<<tot<<'\n';
		}
		return;
	}
}
int main(){
	cerr.tie(0),cout.tie(0),cin.tie(0)->sync_with_stdio(0);
	#ifndef MYDEBUG
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	#endif
	int t;
	for(t=1;t--;)   XYstarabyss::main();
	return 0;
}
/*
ulimit -s 1000000
g++ -O2 -static -std=c++14 query.cpp -o code
./code
g++ -O2 -static -std=c++14 -Wall -Wextra -Wshadow -Wconversion -DMYDEBUG query.cpp -o code && echo ok
./code

4
2 4 -5 1
3
1 2
3 4
1 4


*/