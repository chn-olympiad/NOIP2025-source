#include<bits/stdc++.h>
using namespace std;
long long T,n,m,fa[8005],as;
vector<int>v[8005],vv[8005];
inline void dfs(int x){
	for(int i=0;i<v[x].size();i++){
		dfs(v[x][i]);
	}
	sort(vv[x].begin(),vv[x].end());
	int p=0;
	for(int i=0;i<vv[x].size();i++){
		if(vv[x][i]<p) continue;
		if(vv[x][i]!=p){
			break;
		}else p++;
	}
	vv[x].push_back(p);
	sort(vv[x].begin(),vv[x].end());
	p=0;
	for(int i=0;i<vv[x].size();i++){
		if(vv[x][i]<p) continue;
		if(vv[x][i]!=p){
			break;
		}else p++;
		vv[fa[x]].push_back(vv[x][i]);
	}
	as+=p;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	srand(time(0));
	cin>>T;
	while(T--){
		cin>>n>>m;
		as=0;
		for(int i=1;i<=n;i++) v[i].clear(),vv[i].clear();
		for(int i=2;i<=n;i++) cin>>fa[i],v[fa[i]].push_back(i);
		dfs(1);
		cout<<as+rand()%n<<"\n";
	}
	return 0;
}
