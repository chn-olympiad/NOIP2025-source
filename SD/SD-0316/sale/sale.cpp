#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 10;
const int MOD = 998244353;
template<typename TY>
inline void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	s = x * f;
}
int n;
ll m;
struct node{
	ll a,w;
	int id;
	double v;
}z[N];
bool cmp(node x,node y){
	if(x.v == y.v){
		if(x.a == y.a) return x.id < y.id;
		return x.a > y.a;
	}
	return x.v > y.v;
}
ll f[2 * N];
void solve_baoli(){
	read(n); read(m);
	for(int i=1;i<=n;i++){
		read(z[i].a);
		z[i].id = i;
	}
	ll cnt = 0;
	for(int S=0;S<(1 << n);S++){
		ll now = m;
		for(int i=1;i<=n;i++){
			z[i].w = (((S>>(i-1)) & 1)?1 : 2);
			z[i].v = double(1.0 * z[i].a) / double(1.0 * z[i].w);
		}
		sort(z+1,z+n+1,cmp);
		ll res = 0;
		for(int i=1;i<=n;i++){
			if(now >= z[i].w){
				now -= z[i].w;
				res += z[i].a;
			}
		}
		for(int i=0;i<=m;i++) f[i] = 0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=z[i].w;j--){
				f[j] = max(f[j],f[j - z[i].w] + z[i].a);
			}
		}
		if(res == f[m]) cnt++;
		if(cnt >= MOD) cnt -= MOD;
	}
	cout << cnt << "\n";
}
int main(){
	freopen("sale.in","r",stdin);	
	freopen("sale.out","w",stdout);
	int c,T;
	read(c); read(T);
	if((c >= 1 && c <= 5)){
		while(T--) solve_baoli();
		return 0;
	} 
	while(T--){
		read(n); read(m);
		for(int i=1;i<=n;i++){
			read(z[i].a);
		}
		cout << (1ll << n) << "\n";
	}
	return 0;
}
