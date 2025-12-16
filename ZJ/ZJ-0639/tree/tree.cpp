#include <bits/stdc++.h>
#define ll long long
#define sca scanf
#define pri printf
#define vec vector
using namespace std;
const int N=1e4+100;
ll t,n,m,ans;
int a[N];
int da[N];
vec<int>G[N];
int flag=0;
int dfs(int now){
	int v=0;
	for(auto x:G[now]){
		int z=dfs(x);
		v+=z;
	}
	da[now]=v;
	if(v==0)return 1;
	else return v;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	sca("%d",&t);
	while(t--){
		memset(da,0,sizeof(da));
		sca("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){//read
			sca("%d",&a[i]);
			G[a[i]].push_back(i);//fa->son
//			G[i].push_back(a[i]);//son->fa
		}
		int s=0;
		for(auto x:G[1])s++;
		int z=dfs(1);
//		for(int i=1;i<=n;i++)pri("%d ",da[i]);
//		pri("\n");
		for(int i=1;i<=n;i++)
			ans+=(da[i]==0?0:da[i]+1);
		pri("%lld\n",ans+s);
	}
	return 0;
}

