#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
const int M=998244353;
int n,m,md,ans;
int v[N],fa[N];
vector<int> g[N];
int tong[10];
void fd(int x){
	tong[v[x]]++;
	for(int y:g[x]){
		fd(y);
	}
}
int fuc(int x){
	for(int i=0;i<=9;i++)tong[i]=0;
	fd(x);
	int e=0,sum=0;
	while(tong[e]>0)e++;
	sum=e;
	for(int y:g[x]){
		sum+=fuc(y);
	}
	
	return sum;
}
void dfs(int x){
	if(x==n+1){
		
		ans=max(fuc(1),ans);
//		cout<<ans<<' '<<x<<"\n";
//		cout<<"\n\n";
		return ;
	}
	for(int i=0;i<n;i++){
		v[x]=i;
		dfs(x+1);
	}
	return ;
}

void solve(){
	ans=md=0;
	scanf("%lld",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%lld",&fa[i]);
		g[fa[i]].push_back(i);
	}
	if(m==1){
		printf("%lld\n",n+1);
		return ;
	}
	if(n<=13){
		dfs(1);
		printf("%lld\n",ans);
		return ;
	}
	
	
	printf("%lld\n",ans);
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--)solve();
	return 0;
}







