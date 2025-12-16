#include<bits/stdc++.h>
#include<cstdio>
#define x first
#define y second
using namespace std;
typedef pair<int,int>PII;
struct Node{
	int next,to;
}edge[10000];
int T,n,m,e,cnt[10000],fa[10000],head[10000]; 
int dfs(int x,int l,int r){
	//printf("%d:\n",x);
	if(x == 0){
		int ans = 0;
		for(int i = 0;i < n;i++)	ans = max(ans,dfs(1,0,i));
		return ans;
	}
	if(r == 0)
		return 1;
	if(l > r){
		l = 0;
		r = cnt[x]-1;
	}
	int maxx = 0;
	int li = head[x];
	priority_queue<PII>q;
	while(li){
		int j = edge[li].to;
		//printf("to %d\n",j);
		q.push({cnt[j],j});
		li = edge[li].next;
	}
	int ans = 0;
	int ol = l;
	while(q.size()){
		PII t = q.top();
		q.pop();
		int j = t.y;
		int tr = l+cnt[j]-1;
		if(l != 0 && tr > r-1)
			tr = r;
		ans += dfs(j,l,l+cnt[j]-1);
		l += cnt[j];
	}
	if(ol == 0)
		ans += r+1;
	//printf("%d +%d (%d,%d)\n\n",x,ans,ol,r);
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++){
			head[i] = 0;
			cnt[i] = 1; 
		}
		for(int i = 2;i <= n;i++){
			scanf("%d",&fa[i]);
			edge[++e] = {head[fa[i]],i};
			head[fa[i]] = e;
			cnt[fa[i]]++;
		}
		printf("%d\n",dfs(0,0,0));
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
