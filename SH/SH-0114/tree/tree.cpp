#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0,f=1;char ch=getchar();
	while('0'>ch||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}return x*f;
}
int p[8010],size[8010],b[8010];
ll ans=0;
vector<int>g[8010];
struct node{
	int v,k;
}a[8010];
void dfs(int x){
	bool flag=0;
	size[x]=1;
	for(int i=0;i<g[x].size();i++){
		int v=g[x][i];
		dfs(v);
		size[x]+=size[v];
	}
	return;
}
void dfss(int x){
	int max1=0,flag=0;
	for(int i=0;i<g[x].size();i++){
		max1=max(max1,size[g[x][i]]);
	}
	for(int i=0;i<g[x].size();i++){
		if(max1==size[g[x][i]]&&!flag){
			ans+=size[g[x][i]];
			dfss(g[x][i]);
			flag=1;
		}
		else{
			ans++;
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=2;i<=n;i++){
			p[i]=read();
			g[p[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		dfss(1);
		cout<<ans+1<<endl;
	}
	return 0;
}
