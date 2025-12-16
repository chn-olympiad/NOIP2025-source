#include<bits/stdc++.h>
using namespace std;
int fa[8005],dp[8005],inq[8005];
long long ans;
vector<int> son[8005];
set<int> fath;
queue<int> q;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		fath.clear();
		ans=0;
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		for(int i=1;i<=n;i++){
			if(son[i].size()==0){
				q.push(i);
				dp[i]=1;
				inq[i]=1;
				fath.insert(fa[i]);
			} 
		}
		while(!q.empty()){
			int u=q.front();
			q.pop();
			if(!inq[fa[u]]) {
				inq[fa[u]]=1;
				q.push(fa[u]);
			}
			dp[fa[u]]+=dp[u];
		}
		for(int i=1;i<=n;i++){
			if(son[i].size()!=0){
				ans+=dp[i]+1;
			}
		}
		for(int i=1;i<=n;i++){
			son[i].clear();
			dp[i]=0;
			inq[i]=0;
		}
		cout<<ans+fath.size()<<'\n';
	}
	return 0;
}
/*
1
7 2
1 1 2 2 2 3
*/
