#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m;
vector<int>edge[N];
struct node{
	int cnt,val,ans;
};
node P[N];
long long qa;
void init(){
	for(int i=1;i<=8005;i++){
		edge[i].clear();
		P[i].ans=0;
		P[i].cnt=0;
		P[i].val=0;
	}
}
void build(int u,int fa){
	int maxd=0;
	if(edge[u].empty()){
		P[fa].cnt=edge[fa].size();
	}
	for(int i=0;i<edge[u].size();i++){
		int v=edge[u][i];
		build(v,u);
		maxd=max(maxd,P[v].cnt);
	}
	P[u].cnt=maxd+1; 
}
void dfs(int u,int fa){
	int v = 0 ,vl = 0;
	if(edge[u].empty()){
		for(int i=0;i<edge[fa].size();i++){
			int v=edge[fa][i];
			if(P[v].val)continue;
			P[v].ans=0;
			P[v].val = vl;
			vl++;
		}
		return;	
	}
	
	for(int i=0;i<edge[u].size();i++){
		int v=edge[u][i];
		dfs(v,u);
	}

	for(int i=0;i<edge[u].size();i++){
		int v=edge[u][i];
		vl=max(vl,P[v].val); 
	}
	P[u].val=(vl + 1);
	P[u].ans=P[u].val + 1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			edge[p].push_back(i);
		}
		build(1,1);
		dfs(1,1);
		int cntp=0;qa=0;
		for(int i=1;i<=n;i++){
			if (!P[i].val) cntp++;
			else qa += P[i].ans;
		} 
		cout<<qa+cntp<<"\n";
	}
	return 0;
}

