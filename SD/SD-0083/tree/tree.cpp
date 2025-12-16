#include<bits/stdc++.h>
#define N 15
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
int t;
int n,m;
int fa[N],siz[N];
vector<int>edge[N];
int col[N],cnt;
vector<int> d(int now){
	vector<int>c(n);
	for(int i=0;i<n;i++)c[i]=0;
	c[col[now]]=1;
	for(auto v:edge[now]){
		auto fro=d(v);
		for(int i=0;i<n;i++)
			c[i]+=fro[i];
	}
	for(int i=0;i<n;i++)
		if(!c[i]){
			cnt+=i;
			break;
		}
	return c;
}
int ans=0;
void check(){
	cnt=0;
	d(1);
	ans=max(ans,cnt);
}
void dfs(int now){
	if(now==n+1)return check();
	for(int i=0;i<n;i++){
		col[now]=i;
		dfs(now+1);
	}
	return ;
}
void solve(){
	n=read();m=read();
	for(int i=2;i<=n;i++)
		fa[i]=read(),
		edge[fa[i]].push_back(i);
   	dfs(1);
	for(int i=1;i<=n;i++)edge[i].clear();
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
		solve();
}

