#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<climits>
#include<map>
#include<set>
#include<queue>
#include<vector>
#include<bitset>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template <typename T>
inline void read(T&x){
	int w = 0;x = 0;
	char ch = getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') w=  1;
		ch = getchar();
	}
	while(ch>='0' && ch<='9'){
		x = (x<<1)+(x<<3)+(ch^48);
		ch = getchar();
	}
	if(w) x = ~x+1;
}
template <typename T,typename...Args>
inline void read(T&t,Args&...args){
	read(t); read(args...);
}
template <typename T>
inline T Max(T x,T y){ return (x > y ? x : y); }
template <typename T>
inline T Min(T x,T y){ return (x < y ? x : y); }
template <typename T>
inline T Abs(T x){ return (x < 0 ? ~x+1 : x); }
const int N = 1e5+10;
int n; ll m;
struct node{
	ll x,y;
}g[N];
namespace Sub1{
const int M1 = 1e4+10;
ll f[M1];
inline void solve(){
	for(int i=1;i<=n;++i){
		for(int j=g[i].x+g[i].y;j<=m;++j){
			f[j] = Max(f[j],f[j-(g[i].x+g[i].y)]+2);
		}
		for(int j=m;j>=g[i].x;--j){
			f[j] = Max(f[j],f[j-g[i].x]+1);
		}
	}
	printf("%lld",f[m]);
}
}
namespace Sub2{
inline int cmp1(node x,node y){
	return (x.x+x.y) < (y.x+y.y);
}
inline int cmp2(node x,node y){
	return x.x < y.x;
}
inline void solve(){
	ll z = g[1].x+g[1].y;
	for(int i=1;i<=n;++i) z = Min(z,g[i].x+g[i].y);
	sort(g+1,g+1+n,cmp2);
//	cout << 2 << endl;
	ll now = 0;
	ll num = 0;
	int pos = n;
	for(int i=1;i<=n;++i){
		if(num+g[i].x<=m){
			++now;
			num += g[i].x;
		}
		else{
			pos = i-1;
			break;
		}
	}
	ll ans = now+(m-num)/z*2;
	for(int i=pos;i;--i){
		num -= g[i].x;
		--now;
		ans = Max(ans,now+(m-num)/z*2);
	}
	printf("%lld",ans);
}
}
int main(){
//	freopen("in.in","r",stdin);
//	freopen("out.out","w",stdout);

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	read(n,m);
	for(int i=1;i<=n;++i){
		read(g[i].x,g[i].y);
	}
//	if(m<=10000){
//		Sub1 :: solve();
//		return 0;
//	}
	Sub2 :: solve();

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2 10
4 1
3 3

*/
