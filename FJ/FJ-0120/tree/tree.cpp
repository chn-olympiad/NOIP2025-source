#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
vector<int>b[N];
int vi[N],vis[N],cl[N];
int n,m,ans;
void calc(int x){
	vi[x]=1;
	vis[cl[x]]=1;
	for(auto i:b[x]){
		if(vi[i]){
			continue;
		}
		calc(i);
	}
	vi[x]=0;
}
void dfs(int x){
	if(x>n){
		int tot=0;
		for(int i=1;i<=n;i++){
			calc(i);
			vi[i]=1;
			int mex=0;
			for(int j=0;j<=n;j++){
				if(vis[j]==0){
					mex=j;
					break;
				}
			}
			for(int j=0;j<=n;j++){
				vis[j]=0;
			}
			tot+=mex;
		}
		for(int i=1;i<=n;i++){
			vi[i]=0;
		}
		ans=max(ans,tot);
		return;
	}
	for(int i=0;i<=n;i++){
		cl[x]=i;
		dfs(x+1);
	}
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			b[i].clear();
		}
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			b[i].push_back(x);
			b[x].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
}
