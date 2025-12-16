/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e2+5;
int t,n,m,fa[maxn],num[maxn],res,ans,vis[maxn];
vector<int>e[maxn];
bitset<maxn>tmp[maxn];
bool flg=0;
int rd(){
	int res=0,y=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') y=-y;ch=getchar();}
	while(isdigit(ch)) res=(res<<3)+(res<<1)+(ch&15),ch=getchar();
	return res;
}
void DFS(int x){
	tmp[x].reset();
	for(int y:e[x]){
		DFS(y);
		tmp[x]|=tmp[y];
	}
	tmp[x][num[x]]=1;
	for(int i=0;i<=n;i++)
	  if(tmp[x][i]==0){res+=i;break;}
}
bool check(){
	bool chk=1;
	for(int i=0;i<n;i++) chk&=(vis[i]>0);
	return chk;
}
void calc(){
	res=0;
	DFS(1);
	if(res>ans){
		// for(int i=1;i<=n;i++) printf("%lld ",num[i]);puts("");
		ans=res;
		flg=check();
	}else if(res==ans){
		// for(int i=1;i<=n;i++) printf("%lld ",num[i]);puts("");
		flg|=check();
	}
}
void dfs(int x){
	if(x>n){calc();return;}
	for(int i=0;i<n;i++){num[x]=i;vis[i]++;dfs(x+1);vis[i]--;}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=rd();
	while(t--){
		n=rd();m=rd();ans=0;
		for(int i=2;i<=n;i++) fa[i]=rd(),e[fa[i]].push_back(i);
		dfs(1);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++) e[i].clear();
	}
	return 0;
}