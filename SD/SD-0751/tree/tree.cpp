#include<iostream>
#include<vector>
#include<set>
using namespace std;
const int N=10;
int n,m,f;
int val[N];
int ans,sum;
vector<int>e[N];
set<int>dfs(int x){
	set<int>ret;
	for(int i:e[x]){
		set<int>tmp=dfs(i);
		for(int k:tmp)	ret.insert(k);
	}
	ret.insert(val[x]);
	int u=0;
	bool flag=true;
	for(int k:ret){
		if(k!=u){
			sum+=u;
			flag=false;
			break;
		}
		u++;
	}
	if(flag){
		sum+=u;
	}
	return ret;
}
void dfs_val(int x){
	if(x==n+1){
		//for(int i=1;i<=n;i++)	cout<<val[i]<<" ";
		//cout<<"\n";
		sum=0;
		dfs(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		val[x]=i;
		dfs_val(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>f;
		e[f].push_back(i);
	}
	dfs_val(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/
//csp-s两个小时都过一等线了，现在四道题加起来还没有100分呜呜呜 
//对面坐着王茂骅也吸不到RP啊啊啊啊啊
//戴着刘一平的勋章好像也没什么用
