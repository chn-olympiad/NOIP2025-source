#include<algorithm>
#include<iostream>
#include<cstring>
#include<vector>
#include<string>
#include<cmath>
#include<map>
#define intt long long
#define intu unsigned long long
#define dle double
#define dlel long double
using namespace std;
const int Imax=0x7fffffff;
const long long LLmax=0x7fffffffffffffff;
const int N=1e5+5;
int n;intt m;
int x[N],y[N];
int minh;
intt ans;
intt sum;
int L;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	minh=Imax;
	for(int i=1;i<=n;i++) scanf("%d%d",&x[i],&y[i]),minh=min(minh,x[i]+y[i]);
	sort(x+1,x+n+1);
	sum=x[1];
	L=1;
	for(int i=2;i<=n;i++)
	{
		if(sum+x[i]<=min(1ll*minh,m))
		{
			if(L==1) ans++,m-=x[i-1],x[i-1]=y[i-1];
			L++;
			sum+=x[i];
			m-=x[i];
			x[i]=y[i];
			ans++;
		}
		else sum=x[i],L=1;
	}
	ans+=m/minh*2,m%=minh;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) if(x[i]<=m) ans++,m-=x[i];
	printf("%lld",ans);
	return 0;
}
