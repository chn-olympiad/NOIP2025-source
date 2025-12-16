#include<bits/stdc++.h>
using namespace std;

struct nd{
	int maxdepth,maxsize;
};
vector<vector<int> > graph;
vector<nd> mt;
nd helper(int idx){
	if(graph[idx].size()==0){
		mt[idx]={0,1};
		return {0,1};
	}
	nd ret={0,0};
	for(auto nxt:graph[idx]){
		nd ntt=helper(nxt);
		ret.maxdepth=max(ret.maxdepth,ntt.maxdepth+1);
		ret.maxsize+=ntt.maxsize;
	}
	ret.maxsize++;
	mt[idx]=ret;
	return ret;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		graph=vector<vector<int> > (n+1);
		mt = vector<nd> (n+1);
		int p;
		for(int i=2;i<=n;i++){
			scanf("%d",&p);
			graph[p].push_back(i);
		}
		helper(1);
		int ans=0;
		for(auto i:mt){
//			printf("t  ms:%d   md:%d\n",i.maxsize,i.maxdepth);
			ans+=(i.maxsize-i.maxdepth);
		}
		printf("%d\n",ans);
	}
	return 0;
}
