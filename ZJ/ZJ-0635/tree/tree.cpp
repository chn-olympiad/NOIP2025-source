#include<bits/stdc++.h>
using namespace std;

const int maxx=8e3+4;
int T,n,m,dep[maxx],lst[maxx],num[maxx],size[maxx],cnt,ans;
int p[maxx][maxx/10];
struct st{
	int x,h;
}son[maxx][maxx/10];

bool cmp(st a,st b){
	return a.h>b.h;
}

void dfs(int x,int fa){
	dep[x]=dep[fa]+1,lst[x]=dep[x],size[x]=1;
	for (int i=1;i<=p[x][0];i++){
		int v=p[x][i];
		dfs(v,x);
		lst[x]=max(lst[x],lst[v]);
		size[x]+=size[v];
		son[x][i]={v,lst[v]};
	}
}

void dfs2(int x){
	sort(son[x]+1,son[x]+p[x][0]+1,cmp);
	//cout<<x<<"\n";
	//for (int i=0;i<p[x].size();i++) cout<<son[x][i].x<<" "<<son[x][i].h<<"\n";
	for (int i=1;i<=p[x][0];i++){
		int v=son[x][i].x;
		dfs2(v);
	}
	num[x]=++cnt;
	if (num[x]==size[x]) ans+=num[x];
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while (T--){
		cin>>n>>m;
		memset(p,0,sizeof(p));
		for (int i=2;i<=n;i++){
			int tmp;
			cin>>tmp;
			p[tmp][++p[tmp][0]]=i;
		}
		ans=0,cnt=0;
		dfs(1,0);
		dfs2(1);
		cout<<ans<<"\n";
	}
	return 0;
}
