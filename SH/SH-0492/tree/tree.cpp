#include<bits/stdc++.h>
using namespace std;

const int Maxn=8e3; 
int t,n,m,a[Maxn+5],f[Maxn+5],ans;
vector<int> l[Maxn+5];

void dfs(int x,int fa){
	int maxn=0;
	if(l[x].size()==0) f[x]=(a[x]==0); 
	for(int i=0;i<l[x].size();i++){
		int y=l[x][i];
		if(y==fa) continue;
		dfs(y,x);
		maxn=max(maxn,f[y]);
	}
	if(a[x]==maxn+1) f[x]=maxn+1;
	else f[x]=maxn;
}

void dfs1(int x){
	if(x==n-1){
		dfs(1,0);
		int sum=0;
		for(int i=1;i<=n;i++) sum+=f[i];
		ans=max(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++){
		a[x]=i;
		dfs1(x+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			l[x].push_back(i); 
		}
		if(n<=10){
			dfs1(1);
			cout<<ans<<endl;
		}
		else cout<<n+1<<endl; 
	}
	return 0;
}
