#include<iostream>
#include<algorithm>
#include<vector>
#include<stdio.h>
using namespace std;
int n,m;
int num[8005];
int val[8005];
vector<int>ve[8][8005];
int dep[8005];
int fa[8005];
int t;

void init_tree(int n){
	for(int i=1;i<=8000;i++){
		dep[i]=0;
		fa[i]=0;
		num[i]=0;
		val[i]=0;
	}
}
void dfs(int cur,int pre){
	dep[cur]=dep[pre]+1;//dep[1]=1;
	for(auto to:ve[t][cur]){
		if(to==pre)continue;
		dfs(to,cur);
	}
	fa[pre]=max(fa[pre],fa[cur]+1);
}
void dfs2(int cur,int pre){
	for(auto to:ve[t][cur]){
		if(to==pre)continue;
		dfs2(to,cur);
//		cout<<cur<<" "<<num[cur]<<"\n";
		if(fa[cur]==1){
			num[cur]=ve[t][cur].size();
			
			val[cur]=num[cur]+1+1;
		}
		else {
			num[cur]=max(num[cur],num[to]+1);
		}
	}
	
}

int cnt(int cur){
	if(fa[cur]==1)return val[cur];
	long long ans=num[cur]+1;
	for(auto to:ve[t][cur]){
		ans+=cnt(to);
	}
	return ans;
}

void solve(){
	init_tree(n);
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		ve[t][x].push_back(i);
	}
	
	dfs(1,0);
	dfs2(1,0);
	
//	for(int i=1;i<=n;i++){
//		cout<<"i:"<<i<<" num:"<<num[i]<<endl;
//	}
	cout<<cnt(1)<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		solve();
//		vector<int>ve[8005];
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
