#include<bits/stdc++.h>
#define int long long
using namespace std;


int a[20],val[20],n,FA[20];
vector<int>p[20];
set<int>k[20];
void dfs(int u){
	k[u].insert(val[u]);
	for(int v:p[u]){
		if(v==FA[u])continue;
		dfs(v);
		for(int vl:k[v])k[u].insert(vl);
	}
}
int ans;
int mex(set<int> &q){
	for(int j=0;j<=n;j++)
	if(q.find(j)==q.end()){
		return j;
	}
}
void fs(int len){
	if(len==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)val[j]=a[j],k[j].clear();
			dfs(i);
			sum+=mex(k[i]);
		}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[len]=i;
		fs(len+1);
		a[len]=0;
	}
} 

void one(){
	ans=0;
	int m;
	for(int i=1;i<=n;i++)p[i].clear();
	cin>>n>>m;
	for(int i=2,x;i<=n;i++){
		cin>>FA[i];
		x=FA[i];
		p[x].push_back(i);
		p[i].push_back(x);
	}
	fs(1);
	cout<<ans<<"\n";
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
int T;
cin>>T;
while(T--)one();
	
	return 0;
} 
