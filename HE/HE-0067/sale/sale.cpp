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
const int N = 5e3+10,M = 1e4+10;
const ll mod = 998244353,INF = 1e14;
inline ll quick_pow(ll x,ll y){
	ll res = 1;
	while(y){
		if(y&1) (res *= x)%=mod;
		(x *= x)%=mod;
		y >>= 1;
	}
	return res;
}
int n,m;
struct node{
	ll x; int id,w;
}g[N];
namespace Sub18{
inline void solve(int T){
	printf("%lld",quick_pow(2,n));
}
}
namespace Sub1{
node tmp[N];
inline int cmp(node x,node y){
	if(x.x*y.w!=y.x*x.w) return x.x*y.w > y.x*x.w;
	if(x.x^y.x) return x.x > y.x;
	return x.id < y.id;
}
ll minn[3][2],maxn[3][2];
inline void solve(int T){
	int S = (1<<n)-1;
	int ans = 0;
	for(int s=0;s<=S;++s){
		for(int i=1;i<=n;++i){
			tmp[i] = g[i];
			tmp[i].w = ((s>>(i-1))&1)+1;
		}
		sort(tmp+1,tmp+1+n,cmp);
		int num = 0;
		ll idx = 0;
		for(int i=1;i<=2;++i) for(int j=0;j<=1;++j) minn[i][j] = INF,maxn[i][j] = -INF;
		for(int i=1;i<=n;++i){
			if(num+tmp[i].w<=m){
				num += tmp[i].w;
				idx += tmp[i].x;
				if(minn[tmp[i].w][0]>tmp[i].x){
					minn[tmp[i].w][1] = minn[tmp[i].w][0];
					minn[tmp[i].w][0] = tmp[i].x;
				}
				else{
					minn[tmp[i].w][1] = Min(minn[tmp[i].w][1],tmp[i].x);
				}
			}
			else{
				if(maxn[tmp[i].w][0]<tmp[i].x){
					maxn[tmp[i].w][1] = maxn[tmp[i].w][0];
					maxn[tmp[i].w][0] = tmp[i].x;
				}
				else{
					maxn[tmp[i].w][1] = Max(maxn[tmp[i].w][1],tmp[i].x);
				}
			}
		} 
//		for(int i=1;i<=n;++i) cout << ((s>>(i-1))&1)+1 << " "; cout << endl;
//		cout << num  << " " << idx << endl;
//		cout << minn[1][0] << " " << minn[1][1] << " " << minn[2][0] << " " << minn[2][1] << endl;
//		cout << maxn[1][0] << " " << maxn[1][1] << " " << maxn[2][0] << " " << maxn[2][1] << endl;
		if(num==m){
			if(idx-minn[1][1]-minn[1][0]+maxn[2][0]>idx) continue;
			if(idx-minn[2][0]+maxn[1][0]+maxn[1][1]>idx) continue; 
		}
		else{
			if(idx-minn[1][0]+maxn[2][0]>idx) continue;
		}
		++ans;
	}
	printf("%d",ans);
}
}
namespace Sub7{
inline int cmp(node x,node y){
	return x.x < y.x;
}
inline void solve(int T){
	sort(g+1,g+1+n,cmp);
	int pos = 0;
	for(int i=n;i;--i){
		if(g[i].x<=1.0*g[n].x/2){
			pos = i;
			break;
		}
	}
	ll ans = quick_pow(2,n);
	int r = pos;
	for(int i=pos+1;i<n;++i){
		while(g[i].x+g[r].x>=g[n].x && r) --r;
		ans -= quick_pow(2,r);
		(ans += mod)%=mod;
	}
	printf("%lld",ans);
}
}
namespace Sub17{
inline int cmp(node x,node y){
	return x.x < y.x;
}
inline void solve(int T){
	sort(g+1,g+1+n,cmp);
	ll ans = quick_pow(2,n);
	if(g[1].x!=g[2].x && g[1].x>1.0*g[2].x/2) --ans;
	printf("%lld",(ans+mod)%mod);
}
}
int main(){
//	freopen("in.in","r",stdin);
//	freopen("out.out","w",stdout);

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int ID,T; read(ID,T);
	while(T--){
		read(n,m);
		for(int i=1;i<=n;++i){
			read(g[i].x);
			g[i].id = i;
		}
		if(ID==18 || ID==16) Sub18 :: solve(T);
		else if(ID==17) Sub17 :: solve(T);
		else if(ID==7 || ID==8 || ID==9 || ID==14 || ID==15) Sub7 :: solve(T);
		else Sub1 :: solve(T);
		if(T){
			putchar('\n');
		}
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5
*/
