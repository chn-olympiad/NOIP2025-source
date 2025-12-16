#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
using namespace std;
int T,n,m,head[8010],cnt,a[8010],ans,aa;
vector<int> vv[8010];
struct node{
	int nxt,v;
}e[16010];
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<1)+(k<<3)+c-'0';
		c=getchar();
	}
	return k*f;
}
bool cmp(int x,int y){
	return a[x]<a[y];
}
int mex(int x){
	int qq=0;
	int l=vv[x].size();
	sort(vv[x].begin(),vv[x].end(),cmp);
	for(int i=0;i<l;i++){
//		cout<<a[vv[x][i]]<<' ';
		if(qq==a[vv[x][i]]){
			qq++;
		}
	}
//	cout<<endl;
	return qq;
}
void add(int u,int v){
	cnt++;
	e[cnt].nxt=head[u];
	e[cnt].v=v;
	head[u]=cnt;
}
void dfs2(int x,int fa){
	for(int i=head[x];i;i=e[i].nxt){
		int v=e[i].v;
		if(v==fa){
			continue;
		}
//		cout<<mex(x)<<114514<<endl;
		ans+=mex(x);
		dfs2(v,x);
	}
}
void dfs1(int x){
	if(x==n+1){
		dfs2(1,0);
		aa=max(ans,aa);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs1(x+1);
	}
}
void dfs(int x,int fa){
	vv[x].push_back(x);
	for(int i=head[x];i;i=e[i].nxt){
		int v=e[i].v;
		if(v==fa){
			continue;
		}
		dfs(v,x);
		int l=vv[v].size();
		for(int j=0;j<l;j++){
			vv[x].push_back(vv[v][j]);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		aa=0;
		cnt=0;
		memset(head,0,sizeof head);
		memset(e,0,sizeof e);
		n=read(),m=read();
		for(int i=0;i<=n;i++)
			vv[i].clear();
		for(int i=2;i<=n;i++){
			int p=read();
			add(p,i);
			add(i,p);
		}
		dfs(1,0);
		dfs1(1);
		cout<<aa<<'\n';
	}
	return 0;
} 
