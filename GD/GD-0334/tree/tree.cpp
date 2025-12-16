#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=1e5+5;
LL fa[N],s[N],d[N],sum[N],sz[N];
vector<int>a[N];
LL ans=0;
void dfs(int x){
	s[x]=0;sz[x]=1;
	sum[x]=0;
	d[x]=d[fa[x]]+1;
	LL cnt=0,ss=0,mx=0;
	for(int y:a[x]){
		if(a[y].empty())++cnt,++sz[x],mx=max(mx,1ll),sum[y]=1;
		else{
			dfs(y);
			//if(y==4)printf("%dnn",sum[y]);
			sz[x]+=sz[y];
			if(sum[y]<d[x]*sz[y])
				ss+=sz[y],mx=max(mx,sum[y]);
			else{
				mx=max(mx,sum[y]);
				sum[x]+=sum[y];
				s[x]=max(s[x],s[y]+1);
			}
		}
	}
	if(s[x]==0)s[x]=cnt+ss,sum[x]+=mx;
	//else if(ss!=0)
	else s[x]+=cnt+ss;
	sum[x]+=s[x]+1;
	//if(x==4)
	//printf("%d %d\n",x,sum[x]);
	//ans+=s[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i){
			a[i].clear();
		}
		for(int i=2;i<=n;++i){
			scanf("%lld",&fa[i]);
			a[fa[i]].push_back(i);
		}
		ans=0;
		d[1]=1;
		dfs(1);
		printf("%lld\n\n",sum[1]);
	}
	return 0;
}
