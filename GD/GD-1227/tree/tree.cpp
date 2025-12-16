#include<bits/stdc++.h>
#define N 8005
using namespace std;
int n,m,ans,v[N];
vector<int>s[N];
pair<int,int>get(int x){
	pair<int,int>res={0,1<<v[x]};
	for(auto p:s[x]){
		auto t=get(p);
		res.first+=t.first;
		res.second|=t.second;
	}
	for(int i=0;i<=n;i++)
		if(!(res.second&(1<<i))){
			res.first+=i;break;
		}
	return res;
}
void dfs(int x){
	if(x>n)
		return ans=max(ans,get(1).first),void();
	for(int i=0;i<n;i++)
		v[x]=i,dfs(x+1);
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			s[i].clear();
		for(int i=2,x;i<=n;i++)
			scanf("%d",&x),
			s[x].emplace_back(i);
		dfs(1),printf("%d\n",ans);
	}
	return 0;
}
