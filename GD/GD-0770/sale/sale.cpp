#include<bits/stdc++.h>
using namespace std;
int n,w,rnt=0;int a[50000][50],b[50];
int l=0;
void dfs(int d){
	if(d==n){
		for(int i=1;i<=n;i++){
			a[++l][i]=b[i];
		}
		return;
	}
	b[d]=0;dfs(d+1);
	b[d]=1;dfs(d+1);
	return;
}
struct node{
	double xjb;int id,v,s;
}ai[50];
bool cmp(node i,node j){
	if(i.xjb!=j.xjb){
		return i.xjb>j.xjb;
	}
	if(i.v!=j.v){
		return i.v>j.v;
	}
	return i.id<j.id;
}
bool vis[50];
int dfsp(int now,int all,int ans){
	if(all<now){
		return ans;
	}
	vis[now]=1;
	all-=now;
	ans+=ai[now].v;
	for(int i=1;i<=n;i++){
		if(vis[i]==0){
			return dfsp(i,all,ans);
		}
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(a,-1,sizeof(a));
		rnt=0;
		cin>>n>>w;
		int l=(1<<n);
		for(int i=1;i<=n;i++){
			cin>>ai[i].v;
		}
		for(int i=1;i<=l;i++){
			for(int j=1;j<=n;j++){
				ai[i].s=a[i][j]+1;
				ai[i].xjb=(double)ai[i].v/ai[i].s;
			}
			sort(ai+1,ai+1+n,cmp);
			int cnt=w,p=0;
			int rel=0,dre=0;
			while(cnt!=0){
				p++;
				if(cnt>ai[p].s){
					cnt-=ai[p].s;
				}
				rel+=ai[p].v;
			}
			for(int j=1;j<=n;j++)dre=max(dre,dfsp(j,cnt,0));
			if(dre==rel)rnt++;
		}
		cout<<rnt<<endl;
	}
}
