#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=8e3+10;
int t,n,m,p[N],c[N],mex[N],h[N];
bool zhy[N][N],vis[N];
ll ans,s,poiui;
vector<int> a[N];
int read(){
	char c=getchar();
	int s=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar();
	}
	return s;
}
void df(int x){
//	cout<<x<<endl;
	zhy[x][c[x]]=1;
	for(int i=0;i<(int)a[x].size();i++){
		int y=a[x][i];
		if(vis[y]) continue;
		vis[y]=1;
		df(y);
		for(int j=0;j<=n;j++){
			if(zhy[y][j]) zhy[x][j]=1;
		}
	}
	for(int j=0;j<=n;j++){
		if(!zhy[x][j]){
			mex[x]=j;
			break;
		}
	}
	s+=mex[x];
}
ll check(){
//	cout<<1<<endl;
	memset(mex,0,sizeof(mex));
	memset(zhy,0,sizeof(zhy));
	memset(vis,0,sizeof(vis));
	s=0;
	df(1);
	return s;
}
void dfs(int x){
	if(a[x].size()==0) {
		h[p[x]]=1;
		h[x]=0;
		return;
	}
	h[p[x]]=h[x]+1;
	int maxn=-1,mk;
	for(int i=0;i<(int)a[x].size();i++){
		int y=a[x][i];
		if(vis[y]) continue;
		vis[y]=1;
		dfs(y);
		if(c[y]>maxn){
			maxn=c[y],mk=y;
		}
	}
	for(int i=0;i<(int)a[x].size();i++){
		int y=a[x][i];
		if(y==mk) continue;
		c[y]=(++maxn);
	}
	if(x==1) maxn--;
	c[x]=maxn;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>p[i];
			a[p[i]].push_back(i);
		}
		vis[1]=1;
		dfs(1);
		cout<<check()<<endl;
		/*for(int i=1;i<=n;i++) cout<<c[i]<<" ";
		cout<<endl;*/
	}
	return 0;
}
