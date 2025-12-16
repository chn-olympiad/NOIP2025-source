#include <cstdio>
#include <algorithm>

using namespace std;

const int N=114514;

int x[N],y[N],p[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,b=2e9;long long m;scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%d%d",x+i,y+i),p[i]=i,b=min(b,x[i]+y[i]);
	sort(p+1,p+n+1,[](int u,int v){return x[u]<x[v];});
	long long ans=m/b*2;
	for(int i=1;i<=n;++i){
		m-=x[p[i]];if(m<0) break;
		ans=max(ans,i+m/b*2);
	}
	printf("%lld",ans);
}
/*
2 10
4 1
2 114514
*/
