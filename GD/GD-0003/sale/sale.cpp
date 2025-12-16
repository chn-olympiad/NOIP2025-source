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
const int MAXN=5e3+10;
const int N=5e3;
const int INF=0x3f3f3f3f;
const long long LINF=0x3f3f3f3f3f3f3f3f;
const int mod=998244353;
int n,m,ans=0;
int a[MAXN];
int pwr[MAXN];
int C[MAXN][MAXN];
inline void init(){
	C[0][0]=1;
	for(int i=1;i<=N;i++)
	{
		C[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			C[i][j]=C[i-1][j-1]+C[i-1][j];
			(C[i][j]>=mod)&&(C[i][j]-=mod);
		}
	}
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	ans=0;
	pwr[0]=1;
	for(int i=1;i<=n;i++)
	{
		pwr[i]=2ll*pwr[i-1]%mod;
	}
	sort(a+1,a+1+n,greater<int>());
	for(int i=1;i<=n;i++)
	{
		int cur=m-2-(i-1);
		if(cur<0){
			continue;
		}
		int q=n+1;
		for(int j=i+1;j<=n;j++)
		{
			if(a[i]==a[j]){
				continue;
			}
			if(a[j]+a[j]<=a[i]){
				break;
			}
			while(a[q-1]+a[q-1]<=a[i]&&a[q-1]+a[j]<a[i])
			{
				q--;
			}
			if(j-2>=cur){
				ans+=1ll*C[j-2][cur]*pwr[n-q+1]%mod;
				(ans>=mod)&&(ans-=mod);
			}
		}
	}
	ans=pwr[n]-ans;
	(ans<0)&&(ans+=mod);
	printf("%d\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	init();
	int t;
	scanf("%*d%d",&t);
	while(t--)
	{
		solve();
	}
	return 0;
}