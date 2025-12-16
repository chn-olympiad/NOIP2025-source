#include<iostream>
#include<vector>
#include<algorithm>
#include<cstring>
using namespace std;
const int N=1e4+10;
int a[N],b[N];
int vis[N];
vector<int>v[N];
int sum=0;
void dfs(int x){
	if(v[x].empty()){
		if(b[a[x]]==0){
			b[a[x]]++;
			sum++;
		}
		b[a[x]]++;
		return;
	}
	for(int i=0;i<v[x].size()&&!v[x].empty();i++){
		if(!vis[v[x][i]]){
			vis[v[x][i]]=1;
			dfs(v[x][i]);
		}
		
		b[x]=max(b[x],b[v[x][i]]+1); 
	}
}
int main(){
	freopen("tree.int","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		memset(vis,0,sizeof vis);
		memste(b,0,sizeof b);
		sum=0;
		long long ans=0;
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>a[i];
			v[a[i]].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			ans+=b[i];
		}
		ans+=sum;
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
