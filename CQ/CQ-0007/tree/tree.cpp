#include<bits/stdc++.h>
using namespace std;
namespace MYQ{
	long long t,n,m,h[8011];
	long long f[8011],me[8011];
	vector<long long>a[8011];
	vector<pair<long long,long long> >de[8011];
	bool cmp(long long x,long long y){
		return me[x]>me[y];
	}
	void dfs(long long x,long long y){
		h[x]=h[y]+1; 
		for(long long i:a[x])
			if(i!=y)
				dfs(i,x);
		me[x]=f[x]=1;
		de[x].push_back(make_pair(1,h[x]));
		if(a[x].size()>0){
			sort(a[x].begin(),a[x].end(),cmp);
			long long w=0;
			for(long long j=0;j<de[a[x][w]].size();j++)
				if(de[a[x][w]][j].second==h[x]+1){
					de[a[x][w]][j].first++;
					de[a[x][w]][j].second=h[x];
				}
			f[x]=me[x]=me[a[x][w]]+1;
			for(long long i:a[x])
				f[x]+=f[i];
			for(long long i:a[x]){
				for(long long j=0;j<de[i].size();j++)
					if(de[i][j].second-h[x]>=de[i][j].first){
						me[x]++,f[x]+=de[i][j].second-h[x]-de[i][j].first;
						de[x].push_back(make_pair(de[i][j].second-h[x],h[x]));
					}
					else
						de[x].push_back(de[i][j]);
			}
		}
//		printf("%d       %d\n",x,f[x]);
//		for(int j=0;j<de[x].size();j++)
//			printf("%d %d\n",de[x][j].first,de[x][j].second);
	}
	int main(){
		scanf("%lld",&t);
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(long long i=1;i<=n;i++)
				a[i].clear(),de[i].clear();
			for(long long i=2;i<=n;i++){
				long long x;
				scanf("%lld",&x);
				a[x].push_back(i);
			}
			h[0]=-1;
			dfs(1,0);
			printf("%lld\n",f[1]);
		}
		return 0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	MYQ::main();
	return 0;
}
