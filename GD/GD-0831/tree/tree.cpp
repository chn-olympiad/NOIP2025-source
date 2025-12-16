#include<bits/stdc++.h>
using namespace std;
int fa[8123],deep[8123];
vector<int>a[8123];
int res[8123];
int n,m,ans;
int dfs(int x,set<int>used){
	int len=a[x].size();
	int retu=0;
	for(int i=0;i<=n;i++){
		if(used.find(i)==used.end()){
			retu=i;
			break;
		}
	}
	set<int>vis;
	for(int i=0;i<len;i++){
		int temp=dfs(a[x][i],vis);
		vis.insert(temp);
		retu=max(retu,temp+1);
	}
	res[x]=retu;
	return res[x];
}
set<int> back;
void dfss(int x){
	set<int>vis;
	vis.insert(res[x]);
	for(int i=0;i<a[x].size();i++){
		vis.insert(res[a[x][i]]);
		dfss(a[x][i]);
		for(auto j:back){
			vis.insert(j);
		}
		back.clear();
	}
	for(int i=0;i<=n;i++){
		if(vis.find(i)==vis.end()){
//			cout<<x<<' '<<i<<endl;
			ans+=i;
			break;
		}
	}
	back=vis;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)a[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		set<int>vis;
		dfs(1,vis);
		dfss(1);
//		for(int i=1;i<=n;i++){
//			cout<<res[i]<<' ';
//		}
//		cout<<endl;
		cout<<ans<<endl;
	}
	return 0;
}
