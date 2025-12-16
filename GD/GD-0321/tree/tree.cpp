#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int n,m,ans,res,cnt,mp[N],h[N],d[N];
struct node{
	int y,nxt;
}e[N];
void add(int x,int y){
	e[++cnt]={y,h[x]};
	h[x]=cnt;
	return ;
}
void dfs(int x){
	mp[d[x]]=1;
	for (int i=h[x];i;i=e[i].nxt){
		int y=e[i].y;
		dfs(y);
	}
	return ;
}
void solve(int k){
	if (k>n){
		res=0;
		for (int i=1;i<=n;i++){
			for (int j=0;j<=n;j++) mp[j]=0;
			dfs(i);
			for (int j=0;j<=n+1;j++) if (!mp[j]){
				res+=j;
				break;
			}
		}
		ans=max(ans,res);
		return ;
	}
	for (int i=0;i<=n;i++){
		d[k]=i;
		solve(k+1);
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf ("%lld",&T);
	while (T--){
		scanf ("%lld%lld",&n,&m);cnt=ans=0;
		for (int i=1;i<=n;i++) h[i]=0;
		for (int i=2;i<=n;i++){
			int fa;scanf ("%lld",&fa);
			add(fa,i); 
		}
		solve(1);
		printf ("%lld\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
