#include<bits/stdc++.h>
using namespace std;
const int N=8007;
int n,T,m,p[N];
int ans;
struct edge{
	int to,nxt;
}e[N<<1];
int tot,head[N];
void add(int x,int y){
	e[++tot].to=y;
	e[tot].nxt=head[x];
	head[x]=tot;
}
queue<int>q;
int a[N],cnt,b[N];
void dfss(int x){
	b[++cnt]=a[x];
	for(int i=head[x];i;i=e[i].nxt){
		int v=e[i].to;
		dfss(v);
	}
}
void dfs(int x){
	if(x>n){
		int sum=0;
		for(int i=1;i<=n;i++){
			cnt=0;
			dfss(i);
			sort(b+1,b+1+cnt);
			int res=0;
			for(int i=1;i<=cnt;i++)
				if(b[i]==res)res++;
			sum+=res;
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			add(p[i],i);
		}
		dfs(1);
		printf("%d\n",ans);
		for(int i=1;i<=n;i++)head[i]=0;
		tot=0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*

*/
