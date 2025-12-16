#include<bits/stdc++.h>
#define eps 1e-7
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long double LD;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair<int,int> pii;
#define fi first
#define se second
#define MOD 998244353
#define MAXN 8005
int n,m;
vector<int>v[MAXN];
namespace Sub1{
	int a[MAXN],ans,res;
	bool bl[MAXN];
	void add(int x,int id){
		bl[a[x]]=id;
		for(int i:v[x])add(i,id);
	}
	void calc(int x){
		add(x,1);
		for(int i=0;;i++)if(!bl[i]){res+=i;break;}
		add(x,0);
		for(int i:v[x])calc(i);
	}
	void dfs(int dep){
		if(dep==n+1){
			res=0;
			calc(1);
			ans=max(ans,res);
			return;
		}
		for(int i=0;i<n;i++)a[dep]=i,dfs(dep+1);
	}
	void work(){
		ans=0;
		dfs(1);
		printf("%d\n",ans);
	}
}
int MAXDEP;
void geth(int x,int dep){
	MAXDEP=max(MAXDEP,dep);
	for(int i:v[x])geth(i,dep+1);
}
namespace SubALL{void work(){
	if(MAXDEP==1){
		int ans=n*n;
		for(int c=1;c<n;c++)
			ans=max(ans,c+(n-c+1)*(n-c+1));
		cout<<ans<<'\n';
	}else{
		;
	}
}}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2;i<=n;i++){
		int x;scanf("%d",&x);
		v[x].push_back(i);
	}
	geth(1,0);
	if(n<=7)return Sub1::work();
	SubALL::work();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--)solve();

	return 0;
}