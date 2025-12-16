#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5,mod=1e9+7;
int T,n,m,fa[N],cnt,ans,maxx;
vector<int>son[N];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+48);
}
void dfs(int u,bool f){
	if(son[u].empty()){
		if(cnt==0) ans++;
		else if(f) ans+=cnt+1;
		cnt++;
		maxx=max(maxx,cnt);
		return;
	}
	for(auto v:son[u]){
		if(u==1) cnt=0;
		dfs(v,0);
	}
	son[u].clear();
	dfs(u,1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		fa[1]=0;
		for(int i=2;i<=n;i++){
			fa[i]=read();
			son[i].clear();
		}
		for(int i=1;i<=n;i++){
			son[fa[i]].push_back(i);
		}
		ans=maxx=cnt=0;
		dfs(1,0);
		write(ans-cnt+maxx+1);
		putchar('\n');
	}
	return 0;
}
