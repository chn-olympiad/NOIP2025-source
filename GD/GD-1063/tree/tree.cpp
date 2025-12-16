#include<bits/stdc++.h>
using namespace std;
int t;
int cnt,n,m;
int fa[8010];
struct edge{
	int to,nextt;
}e[20010];
int fir[8010];
void add(int u,int v){
	e[++cnt].to=v,e[cnt].nextt=fir[u],fir[u]=cnt;
}
int siz[8010],son[8010],dep[8010],far[8010],fr[8010],dp2[8010],nw[8010];
int dp[8010],mval[8010];
bool cmp(int ma,int mi){
	if(far[ma]!=far[mi])return far[ma]>far[mi];
	return siz[ma]>siz[mi];
}
bool cmp2(int ma,int mi){
	if(siz[ma]!=siz[mi])return siz[ma]>siz[mi];
	return far[ma]>far[mi];
}
void dfs(int u,int father){
	dep[u]=dep[father]+1,siz[u]=1;
	vector<int>ve;
	int mas=0;
	for(int i=fir[u];i;i=e[i].nextt){
		int v=e[i].to;
		if(v==father)continue;
//		printf("   %d %d\n",u,v);
		dfs(v,u);
		ve.push_back(v);
		far[u]=max(far[u],far[v]+1);
		siz[u]+=siz[v];
		if(siz[v]>siz[son[u]])son[u]=v;
		if(far[v]>far[fr[u]])fr[u]=v;
		if(dp2[v]>dp2[mas])mas=v;
	}
//	printf("    %d %d\n",u,mas);
	int now=0,ans=0,now2=0,ans2=0;
	nw[u]=nw[mas]+1;
	for(int v:ve){
		if(v==mas)continue;
		nw[u]+=siz[v];
	}
	dp2[u]=siz[u]+dp[mas];
	sort(ve.begin(),ve.end(),cmp);
	ans=dp[fr[u]]+mval[fr[u]]+1,now=mval[fr[u]]+1;
	for(int v:ve){
		if(v==fr[u])continue;
		if(ans+siz[v]>=ans+dp[v]+max(mval[v]+1-now,0)){
			ans=ans+siz[v],now+=siz[v];
		}
		else{
			ans=ans+dp[v]+max(mval[v]+1-now,0);
			now=max(now,mval[v]+1);
		}
//		printf("ans:%d %d:%d %d %d\n",u,v,ans,now,dp[v]);
	}
	sort(ve.begin(),ve.end(),cmp2);
	ans2=dp[son[u]]+mval[son[u]]+1,now2=mval[son[u]]+1;
	for(int v:ve){
		if(v==son[u])continue;
		if(ans2+siz[v]>=ans2+dp[v]+max(mval[v]+1-now2,0)){
			ans2=ans2+siz[v],now2+=siz[v];
		}
		else{
			ans2=ans2+dp[v]+max(mval[v]+1-now2,0);
			now2=max(now2,mval[v]+1);
		}
//		printf("ans2:%d %d:%d %d %d\n",u,v,ans2,now2,dp[v]);
	}
	if(ans>ans2||(ans==ans2&&now>now2))
		dp[u]=max(ans,1),mval[u]=now;
	else dp[u]=max(ans2,1),mval[u]=now2;
//	if(u!=1)dp[u]=max(dp[u],dp2[u]);
//	printf("u:%d,ans:%d,now:%d\n",u,dp2[u],nw[u]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		cnt=0;
		memset(fir,0,sizeof(fir));
		memset(dp,0,sizeof(dp));
		memset(mval,0,sizeof(mval));
		memset(siz,0,sizeof(siz));
		memset(far,0,sizeof(far));
		memset(son,0,sizeof(son));
		memset(fr,0,sizeof(fr));
		memset(dp2,0,sizeof(dp2));
		memset(nw,0,sizeof(nw));
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			add(fa[i],i);
			add(i,fa[i]);
		}
		dfs(1,0);
		printf("%d\n",max(dp[1],dp2[1]));
	}
	return 0;
}
