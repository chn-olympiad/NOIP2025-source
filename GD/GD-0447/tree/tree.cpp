#include <algorithm>
#include <iostream>
#include <cstring>
#include <queue>
using namespace std;
int n,m,ans=0;
int p[1005],val[1005];
int check(){
	priority_queue<int,vector<int>,greater<int> > pq[1005];
	for(int i=1;i<=n;i++){
		if(i!=1)pq[p[i]].push(val[i]);
		pq[i].push(val[i]);
	}
	int ret=0;
	for(int i=1;i<=n;i++){
		if(pq[i].top()==0){
			int lst=0;
			while(!pq[i].empty()&&pq[i].top()==lst){
				pq[i].pop();
				if(pq[i].top()==lst+1)lst++;
			}
			ret+=lst;
		}
	}
	return ret;
}
void dfs(int x){
	if(x==n){
		ans=max(ans,check());
		return;
	}
	for(int i=0;i<=n;i++){
		val[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
