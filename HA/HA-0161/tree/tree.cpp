#include<bits/stdc++.h>
using namespace std;
vector<int> g[8010];
queue<int> q;
int ans;
void bfs(int x){
	q.push(x);
	while(!q.empty()){
		ans=g[q.front()].size()+1+ans;
		for(int v:g[x]){
			q.push(v);
		}
		q.pop();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		ans=0;
		int n,m;
		cin>>n>>m;
		if(m==1){
			cout<<n+1<<endl;
		}
		else{
			for(int i=2;i<=n;i++){
				int a;
				cin>>a;
				g[a].push_back(i);
			}
			bfs(1);
			cout<<ans;
		}
	} 
	return 0;
}
