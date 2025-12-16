#include<bits/stdc++.h>
using namespace std;
const int N=10010;
int t;
int n,m;
void work(){
	scanf("%d %d",&n,&m);
	vector<int> g[N];
	for(int i=2;i<=n;i++){
		int x;
		scanf("%d",&x);
		g[x].push_back(i);
	}
	int ans=0,anss=0,max_anss=0;
	for(int i=0;i<=g[1].size();i++){
		int k=g[1][i];
		anss=g[k].size();
		max_anss=max(max_anss,anss);
	}
	printf("%d\n",ans+max_anss+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		work();
	}
	return 0;
}
