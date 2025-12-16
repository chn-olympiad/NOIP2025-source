#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;
const long long p=998244353;
int n,m,t,a[100001],w[100001];
long long ans,mx,tmp,sz[100001],s[100001];
vector<int>v[100001]; 
void dfs2(int x){
	int tp=x;
	while(tp){
		s[tp]|=(1ll<<w[x]);
		tp=a[tp];
	}
	for(int i=0;i<(int)v[x].size();i++){
		dfs2(v[x][i]);
	}
	int cnt=0;
	while((s[x]>>cnt)&1)s[x]>>=1;
	tmp+=cnt;
}
void ck(){
	for(int i=1;i<=n;i++)s[i]=0;
	tmp=0;
	dfs2(1);
	ans=max(ans,tmp);
}
void dfs(int x){
	if(x>n){
		ck();
		return;
	}
	for(int i=0;i<=n;i++){
		w[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		for(int i=1;i<=n;i++){
			s[i]=0;
			a[i]=0;
			w[i]=0;
			sz[i]=1;
			v[i].clear();
		}
		ans=0;
		mx=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&a[i]); 
			sz[a[i]]++;
			v[a[i]].push_back(i);
		}
		if(m==2){
			ans=n+1;
			for(int i=2;i<=n;i++){
				if(sz[i]>1)mx=max(mx,sz[i]);
			}
			ans+=mx+1;
		}else{
			dfs(1);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
