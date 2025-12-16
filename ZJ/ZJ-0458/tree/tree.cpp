#include<bits/stdc++.h>
using namespace std;

vector<int> a[8005];
int n,m,T;
int v[8005],d[8005];

bool vis[8005];
bool vis2[8005];
void dfs(int x,int fa){
	d[x]=d[fa]+1;
	for(int i=0;i<n;i++){
		int y=a[x][i];
		if(y==fa)continue;
		dfs(y,x);
	}
}

int ans1=0;

void dfs(int x,int fa){
	vis2[v[x]]=1;
	for(int i=0;i<n;i++){
		int y=a[x][i];
		if(y==fa)continue;
		dfs(y,x);
	}
	for(int i=0;i<n;i++){
		if(vis[i]==0){
			ans1+=i;
			break;
		}
	}
}


void f(int x){
	if(x==n+1){
//		for(int i=1;i<=n;i++){
//			cout<<v[i]<<' ';
//		}
//		cout<<endl;
		
	}
	for(int i=0;i<n;i++){
		if(vis[i])continue;
		v[x]=i;
		vis[i]=1;
		f(x+1);
		vis[i]=0;
		v[x]=-1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)d[i]=0;
		for(int i=2;i<=n;i++){
			int pa;
			cin>>pa;
			a[pa].push_back(i);
			a[i].push_back(pa);
		}
		f(1);
	}
}
