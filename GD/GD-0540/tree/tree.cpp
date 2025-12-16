#include<bits/stdc++.h>
using namespace std;
#define top front
int ans2=0;
	int n,m;
	int mark[10];
	vector<int> q[8000],tem2;
int dfs2(int i){
	if(q[i].size()==1){
		if(mark[i]==0)return 1;
		else return 0;
	}
	bool mark2[10]={0};
	queue<int>que;
	que.push(i);
	mark2[mark[i]]=1;
	int ans=0;
	while(!que.empty()){
		for(int i=1;i<q[que.top()].size();i++){
			mark2[mark[q[que.top()][i]]]=1;
			que.push(q[que.top()][i]);
			ans+=dfs2(q[que.top()][i]);
		}que.pop();
	}
	for(int i=0;i<=n;i++)if(!mark2[i]){
		ans+=i;
		break;
	}
	return ans;
	
}
void dfs(int i){
	if(i<=n){
		for(int j=0;j<=n;j++){mark[i]=j;dfs(i+1);
		}
	}
	ans2=max(ans2,dfs2(1));
	
}
void solve(){
	cin>>n>>m;
	for(int i=0;i<=7000;i++)q[i].clear();
	for(int i=2;i<=n;i++){
		int tem;
		scanf("%d",&tem);
		q[1].push_back(1);
		if(q[i].size()>0){
			tem2=q[i];
			q[i].clear();
		}
		q[i].push_back(tem);
		for(int j=0;j<tem2.size();j++){
			q[i].push_back(tem2[j]);
		}
	}
	if(n<=7){
		dfs(1);
		cout<<ans2;
	}
}
int main(){
	int k;
	cin>>k;
	while(k--)solve();
	
} 
