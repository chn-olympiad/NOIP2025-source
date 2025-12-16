#include<bits/stdc++.h>
using namespace std;
vector<int>v[10010];
int n,m,id;
int num[10];
int sum=0,ans=0;
unordered_set<int>st[8];
int mp[8];
void check(int x){
	st[x].insert(num[x]);
	for(auto i:v[x]){
		check(i);
		for(auto j:st[i]){
			st[x].insert(j);
		}
	}
	id=0;
	memset(mp,0,sizeof mp);
	for(auto i:st[x]){
		mp[i]=1;
	}
	while(mp[id]){
		++id;
	}
	sum+=id;
}
inline mx(int a,int b){
	return (a>b) ? a : b ;
}
void dfs(int t){
	if(t==n+1){
		sum=0;
		for(int i=1;i<=n;++i) st[i].clear();
		check(1);
		ans=mx(ans,sum);
		return ;
	}
	for(int i=0;i<n;++i){
		num[t]=i;
		dfs(t+1);
	}
}
void work(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) v[i].clear();
	for(int i=2;i<=n;++i){
		int x;
		scanf("%d",&x);
		v[x].push_back(i);
	}
	if(n<=7){
		ans=0;
		dfs(1);
		printf("%d\n",ans);
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int t;
	scanf("%d",&t);
	while(t--){
		work();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/
