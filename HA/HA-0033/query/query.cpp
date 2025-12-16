#include<bits/stdc++.h>
using namespace std;

#define int long long
#define ull unsigned long long 
const int N=1e5+10;
//const int MOD=18446744073709551616;

namespace IO{
	inline int read(){ int x=0,f=1; char ch=getchar(); while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar(); return x*f; }
	inline void write(ull x){ if(x<0) putchar('-'),x=-x; if(x>9) write(x/10); putchar(x%10+'0'); }
}using namespace IO;

namespace code{
	int n,a[N],q;

	void solve(){
		n=read();
		for(int i=1;i<=n;++i) a[i]=read();
		q=read();
		while(q--){
			int L=read(),R=read();
			ull ans=0;
			for(int i=1;i<=n;++i){
				ull res1=0;
				for(int l=1;l<=n;++l){
					ull res2=0;
					for(int r=l+1;r<=n;++r){
						if(i<l) break;
						if(r-l+1>R) break;
						res2+=a[r];
						if(i>r) continue;
						if(r-l+1<L) continue;
						res1+=res2;
					}
				}
				ans^=((ull)res1*i);
			}
			write(ans),putchar('\n');
		}
	}
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=1;
	while(T--) code::solve();
	return 0;
}
