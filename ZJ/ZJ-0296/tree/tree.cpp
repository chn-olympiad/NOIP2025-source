#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,a[N],res,ans;
vector<int>g[N];
vector<int> calc(int u,int fa){
	vector<int>vec;
	vec.push_back(a[u]);
	for(int v:g[u]){
		if(v==fa)continue;
		vector<int>tmp=calc(v,u);
		for(int x:tmp)
			vec.push_back(x);
	}
	sort(vec.begin(),vec.end());
	if(vec[0]){
		return vec;
	}
	for(int i=1;i<vec.size();i++){
		if(vec[i]>vec[i-1]+1){
			res+=vec[i-1]+1;
			return vec;
		}
	}
	res+=vec[vec.size()-1]+1;
	return vec;
}
void dfs(int pos){
	if(pos==n+1){
		res=0;
		calc(1,0);
		ans=max(ans,res);
	}
	for(int i=0;i<n;i++){
		a[i]=i;
		dfs(pos+1);
	}
}
void doit(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int fa;
		cin>>fa;
		g[fa].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
	ans=0;
	for(int i=1;i<=n;i++)
		g[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)doit();
	return 0;
}
