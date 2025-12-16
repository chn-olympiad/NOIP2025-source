// finish :2025-11-29 09:19:27
#include<bits/stdc++.h>
#define rint int
#define int long long
#define pb push_back
#define eb emplace_back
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
	const int N=1e5+8;
	int n,m,ans,t=-1,mn=INF;
	vector<pii> a;
	inline void solve(){
		read(n);read(m);
		for(rint i=1,x,y;i<=n;i++) read(x),read(y),a.eb(x,y),mn=min(mn,x+y);
		sort(alls(a));
		for(rint i=0;i<a.size();i++){
			int x=a[i].first,y=a[i].second;
			ans=max(ans,i+m/mn*2);
			m-=x;
		}
		printf("%lld\n",ans);
		return ;
	}
	inline void mian(){if(!T) read(T);while(T--) solve();}
}
signed main(){
//	#ifdef LOCAL_JUDGEE
////		freopen("candy6.in","r",stdin);
////		freopen("candy.out","w",stdout);		
//	#else
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
//	#endif
	int st=clock();
	Mr_Az::mian();
	int ed=clock();
//	fprintf(stderr,"Time use: %lld ms\n",ed-st);
	return 0 ;
}

