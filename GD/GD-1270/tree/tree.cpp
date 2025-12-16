#include<bits/stdc++.h>
using namespace std;
vector<int> G[8005];
int a[8005];
int p[505][505];
int n,m,flag;
long long ans,res;
void dfs(int u){
	for(int i=0;i<=n;i++) p[u][i]=0;
	for(int y:G[u]){
		dfs(y);
		if(flag==1) return;
		for(int i=0;i<n;i++){
			p[u][i]|=p[y][i];
		}
		if(p[u][a[u]]==1){
			flag=1;
			return;
		}
	}
	p[u][a[u]]=1;
	for(int i=0;i<=n;i++){
		if(p[u][i]==0){
			res+=i;
			break;
		}
	}
}
void dl(int x){
	if(x>n){
//		for(int i=1;i<=n;i++) {
//			cout<<a[i]<<" ";
//		}
//		cout<<"NOS\n";
		flag=0;
		res=0;
		dfs(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dl(x+1);
	}
}
int main(){
	int T;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		
		cin>>n>>m;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=1;i<=n;i++) a[i]=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			G[x].push_back(i);
		}
		dl(1);
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
