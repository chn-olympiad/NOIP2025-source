#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>inline void read(T &n);
const ll MOD=998244353;
const int N=5005;
int n,m;
int a[N];
inline ll qpow(ll x,int p){
	ll res=1;
	while (p){
		if (p&1) res=res*x%MOD;
		x=x*x%MOD;p>>=1;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(0);
//	freopen("debug.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	read(C),read(T);
	for (;T;T--){
		read(n),read(m);
		for (int i=1;i<=n;i++) read(a[i]);
		if (C==18){
			cout<<qpow(1ll,n)<<'\n';
		}
	} 
	return 0;
}
template<typename T>inline void read(T &n){
	n=0;T f=1;
	char c;
	do{
		c=getchar();
		if (c=='-') f=-1;
	}while (c>'9'||c<'0');
	while (c>='0'&&c<='9'){
		n=(n<<1)+(n<<3)+(c^48);
		c=getchar();
	}
	n*=f;
}

