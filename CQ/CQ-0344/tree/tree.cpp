#include<bits/stdc++.h>
using namespace std;
struct b{
	int u,v;
}s[8005];
int n,m,p[8005],hade[8005],zl[8005],zld[8005],zdd[8005],ans[8005];
int cmp(b p1,b p2){
	return p1.u<p2.u;
}
void dfs(int wz){
	int ls=0;
	zl[wz]=1;
	zld[wz]=0;
	ans[wz]=0;
	zdd[wz]=0;
	for(int i=hade[wz];s[i].u==wz&&i<n-1;i++){
		dfs(s[i].v);
		zl[wz]+=zl[s[i].v];
		zld[wz]=max(zld[wz],zld[s[i].v]);
		zdd[wz]=max(zdd[s[i].v],zdd[wz]);
		ans[wz]+=ans[s[i].v];
	}
	zld[wz]+=zl[wz];
	zdd[wz]++;
	ans[wz]+=zdd[wz];
	if(zld[wz]>=ans[wz]){
		ans[wz]=zld[wz];
		zdd[wz]=zl[wz];
	}
	return ;
}
int main(){
	int t;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int i=0;i<t;i++){
		scanf("%d%d",&n,&m);
		for(int j=0;j<n-1;j++){
			scanf("%d",&p[j]);
			s[j].u=p[j];
			s[j].v=j+2;
		}
		sort(s,s+n-1,cmp);
		hade[s[0].u]=0;
		for(int i=1;i<n-1;i++){
			if(s[i].u!=s[i-1].u)
				hade[s[i].u]=i;
		}
		dfs(1);
		printf("%d\n",ans[1]);
	}
	return 0;
}
