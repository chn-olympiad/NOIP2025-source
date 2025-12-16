#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
const int N=8005;
int T,n,m,ans,v[N],fa[N];
vector<int> t[N],num[N];
int dfs(int x){
	int SUM=0;num[x].push_back(v[x]);
	for(int i=0;i<t[x].size();i++){
		int y=t[x][i];
		if(y!=fa[x]){
			SUM+=dfs(y);
			for(int j=0;j<num[y].size();j++)num[x].push_back(num[y][j]);
		}
	}
	sort(num[x].begin(),num[x].end());
	int ans=0;
	for(int i=0;i<num[x].size();i++){
		if(num[x][i]==ans)ans++;
		else if(num[x][i]>ans)break;
	}
	return SUM+ans;
}
void js(int x){
	if(x>n){
		for(int i=1;i<=n;i++)num[i].clear();
		ans=max(ans,dfs(1));
		return ;
	}
	for(int i=0;i<=n;i++){
		v[x]=i;
		js(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)t[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			t[fa[i]].push_back(i);
		}
		js(1);
		cout<<ans<<"\n";
	}
	return 0;
}
