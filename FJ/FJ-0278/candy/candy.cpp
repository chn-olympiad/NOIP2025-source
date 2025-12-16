#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <assert.h>
#define fo(i,l,r) for(int i=(l);i<=(r);i++)
#define of(i,r,l) for(int i=(r);i>=(l);i--)
#define fin(f) freopen(f,"r",stdin)
#define fout(f) freopen(f,"w",stdout)
#define debug cerr<<"["<<__LINE__<<"] "
#define endl '\n'
#define pb push_back
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll a[N],b[N];
int main() {
	fin("candy.in");fout("candy.out");
	ios::sync_with_stdio(0);cin.tie(0);
	int n;ll m;cin>>n>>m;
	fo(i,1,n) {
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
//	debug<<m<<' '<<b[1]<<endl;
	ll sum=0,ans=(m/b[1])*2ll;
	fo(i,1,n) {
		sum+=a[i];
		ans=max(ans,((m-sum)/b[1])*2ll+1ll*i);
//		debug<<((m-sum)/b[1])*2ll+1ll*i<<endl;
	}
	cout<<ans<<endl;
	return 0;
}
/*
100+20+8+5=133
9:03 T1 100pts
10:06 T2 20pts
10:19 fangqi T2 m=2,xilian
11:59 T3 8pts
12:21 T4 5pts
ran jin le
*/
