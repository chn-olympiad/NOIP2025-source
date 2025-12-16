#include<bits/stdc++.h>
#define rint int
#define int long long
#define pb push_back
#define eb emplace_back
#define ls (p<<1)
#define rs (p<<1|1)
#define alls(a) a.begin(),a.end()
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
const int inf=0x3f3f3f3f;
const ll INF=1e18+1;
inline void read(int &x){
	x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	x*=f;
	return ;
}
namespace Mr_Az{
	int T=1;
	inline void solve(){
		int n;int a[100];
		read(n);
		for(rint i=1;i<=n;i++) read(a[i]);
		sort(a+1,a+n+1);
		while(1){
			int x;read(x);
			cout<<lower_bound(a+1,a+n+1,x)-a<<endl;
		}
		return ;
	}
	inline void mian(){if(!T) read(T);while(T--) solve();}
}
signed main(){
	#ifdef LOCAL_JUDGE
//		freopen(".in","r",stdin);
//		freopen(".out","w",stdout);
	#else
		freopen(".in","r",stdin);
		freopen(".out","r",stdout);
	#endif
	int st=clock();
	Mr_Az::mian();
	int ed=clock();
	fprintf(stderr,"Time use: %lld ms\n",ed-st);
	return 0 ;
}


