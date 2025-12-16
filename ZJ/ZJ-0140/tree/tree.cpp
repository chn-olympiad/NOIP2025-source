#include<bits/stdc++.h>
#define int long long
#define gc getchar
#define pc putchar
#define rg register
#define PII pair<int,int>
#define LB lower_bound
#define UB upper_bound
#define fi first
#define se second
using namespace std;
using ll=long long;using db=double;
using ull=unsigned long long;
const ll INF=2e18;
namespace IO{
	inline int read(){
		int x=0,f=1;
		char ch=gc();
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=gc();
		}
		while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
		return x*f;
	}
	inline void write(int x){
		if(x<0) pc('-'),x=-x;
		if(x>9) write(x/10);
		pc(x%10+'0');
	}
}using namespace IO;
const int mod=998244353;
const int N=1e5+10;
int n,m,a[N];
inline void solve(){
	n=read(),m=read();
	for(rg int i=1;i<=n;i++) a[i]=read();
	if(m==1){
		write(n+1),puts("");
		return;
	}
	if(m==n-1){
		write(n*(n+1)/2),puts("");
		return;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) solve();
	return 0;
}
