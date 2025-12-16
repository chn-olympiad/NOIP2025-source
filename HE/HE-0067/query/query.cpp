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
const int N = 5e4+10,M = 1010;
const ll INF = 0x3f3f3f3f3f3f3f3fll;
__int128 mod = 1;
int n,m,a[N];
struct Query{
	int l,r;
}q[M];
void print(__int128 x){
	if(x>9) print(x/10);
	putchar(x%10+'0');
}
namespace Sub1{
const int N1 = 3e3+10;
int P = 1;
ll pre[N1],tr[N1*3];
inline void update(int l,int r,ll k){
//	cout <<l <<  " " << r << " " << k << endl;
	l += P-1; r += P+1;
	while(l^1^r){
		if((l&1)^1) tr[l^1] = Max(tr[l^1],k);
		if(r&1) tr[r^1] = Max(tr[r^1],k);
		l>>=1; r>>=1;
	}
//	for(int i=1;i<P*2;++i) cout << i << " : " << tr[i] << endl; 
}
inline ll query(int l){
	l += P; ll res = tr[l];
	for(l>>=1; l ;l>>=1) res = Max(res,tr[l]);
	return res;
}
inline void get(int len){
	for(int l=1;l+len<=n+1;++l){
		int r = l+len-1;
//		cout << "UP : " << l <<  " " << r << " " <<  pre[r]-pre[l-1] << endl;
		update(l,r,pre[r]-pre[l-1]);
	}
}
inline void solve(){
	memset(tr,-0x3f,sizeof(tr));
	while(P<=n+1) P<<=1;
//	cout << P << endl;
	for(int i=1;i<=n;++i) pre[i] = pre[i-1]+a[i];
	for(int i=1,l,r;i<=m;++i){
		l = q[i].l; r = q[i].r;
		memset(tr,-0x3f,sizeof(ll)*(P<<1));
		for(int len=l;len<=r;++len) get(len);
		__int128 ans = 0;
		for(int j=1;j<=n;++j){
			ans ^= ((__int128)query(j)*j%mod+mod)%mod;
//			cout << query(j) << endl;
		}
		print(ans);
		putchar('\n');
	}
}
}
int fa = 1;
namespace SubA{
int P = 1;
ll pre[N],tr[N*3];
inline void update(int l,int r,ll k){
	l += P-1; r += P+1;
	while(l^1^r){
		if((l&1)^1) tr[l^1] = Max(tr[l^1],k);
		if(r&1) tr[r^1] = Max(tr[r^1],k);
		l>>=1; r>>=1;
	}
}
inline ll query(int l){
	l += P; ll res = tr[l];
	for(l>>=1; l ;l>>=1) res = Max(res,tr[l]);
	return res;
}
inline void get(int len){
	for(int l=1;l+len<=n+1;++l){
		int r = l+len-1;
		update(l,r,pre[r]-pre[l-1]);
	}
}
inline void solve(){
	memset(tr,-0x3f,sizeof(tr));
	while(P<=n+1) P<<=1;
	for(int i=1;i<=n;++i) pre[i] = pre[i-1]+a[i];
	for(int i=1,l,r;i<=m;++i){
		l = q[i].l; r = q[i].r;
		memset(tr,-0x3f,sizeof(ll)*(P<<1));
		get(r);
		__int128 ans = 0;
		for(int j=1;j<=n;++j){
			ans ^= ((__int128)query(j)*j%mod+mod)%mod;
		}
		print(ans);
		putchar('\n');
	}
}
}
int main(){
//	freopen("in.in","r",stdin);
//	freopen("out.out","w",stdout);

	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	for(int i=1;i<=64;++i) mod *= 2;
	read(n);
	for(int i=1;i<=n;++i){
		read(a[i]);
	}
	read(m);
	for(int i=1;i<=m;++i){
		read(q[i].l,q[i].r);
		if(q[i].l^q[i].r) fa = 0;
	}
	if(n<=3000){
		Sub1 :: solve();
		return 0;
	}
	if(fa){
		SubA :: solve();
		return 0;
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
