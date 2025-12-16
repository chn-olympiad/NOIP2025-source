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
int n,q;
int a[MAXN],s[MAXN];
inline void solve(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		unsigned long long cur=0;
		static int ans[MAXN];
		memset(ans,0xc0,sizeof(int)*(n+1));
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1;j++)
			{
				for(int k=i;k<=j;k++)
				{
					ans[k]=max(ans[k],s[j]-s[i-1]);
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			cur^=1ull*i*ans[i];
		}
		printf("%llu\n",cur);
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	solve();
	return 0;
}