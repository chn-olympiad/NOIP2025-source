#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
#include<stack>
#include<queue>
#define LL long long
using namespace std;
const int N=8e3+10;
int p[N],t,n,m,f[N],a[N];
LL ans;
vector <int> e[N];
int lowbit(int x){return x&(-x);}
int check(int x){
	int s=1<<a[x];
	int len=e[x].size();
	for(int i=0;i<len;i++){
		int y=e[x][i];
		s|=check(y);
	}
//	printf("%d %d\n",x,s);
	for(int i=0;i<n;i++){
		if(((s>>i)&1)==0){
			f[x]=i;
			break;
		}
	}
	return s;
}
void dfs(int x){
	if(x==n+1){
		check(1);
		LL tmp=0;
		for(int i=1;i<=n;i++)tmp+=f[i];
		ans=max(tmp,ans);
		return ;
	}
	for(int i=0;i<n;i++)a[x]=i,dfs(x+1),a[x]=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		memset(f,0,sizeof(f));
		ans=0;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++)scanf("%d",&p[i]),e[p[i]].push_back(i);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

