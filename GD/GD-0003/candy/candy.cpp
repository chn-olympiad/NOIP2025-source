#include<set>
#include<map>
#include<cmath>
#include<ctime>
#include<queue>
#include<stack>
#include<cstdio>
#include<vector>
#include<bitset>
#include<string>
#include<cstring>
#include<cstdlib>
#include<numeric>
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=1e5+10;
const int N=1e5;
const int INF=0x3f3f3f3f;
const long long LINF=0x3f3f3f3f3f3f3f3f;
int n,w;
long long m,ans=0;
int a[MAXN];
inline void solve(){
	scanf("%d%lld",&n,&m);
	w=2e9;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		w=min(w,x+y);
		a[i]=x;
	}
	sort(a+1,a+1+n);
	long long cur=0;
	for(int i=0;i<=n;i++)
	{
		cur+=a[i];
		if(cur>m){
			break;
		}
		ans=max(ans,i+(m-cur)/w*2);
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	solve();
	return 0;
}