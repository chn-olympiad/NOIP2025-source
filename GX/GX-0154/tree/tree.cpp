#include<bits/stdc++.h>
using namespace std;
int n,m,k,head[8005],maxx[8005],lop[8005],ans,t;
struct line{
	int to,pre;
}b[100005];
void add(int u,int v){
	k++;
	b[k].to=v;
	b[k].pre=head[u];
	head[u]=k;
}
void dfs(int u,int f){
	int lp=0,cnt=0;
	for(int i=head[u];i;i=b[i].pre)if(b[i].to!=f)lp=max(lp,lop[b[i].to]),cnt++;
	if(!lp){
		maxx[u]=cnt;
		if(cnt)ans+=cnt+2;
		else ans++;
	}else{
		lp=0;
		for(int i=head[u];i;i=b[i].pre){
			if(b[i].to==f)continue;
			dfs(b[i].to,u);
			lp=max(lp,maxx[b[i].to]);
		}
		maxx[u]=lp+1;
		ans+=lp+2;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		k=0;
		for(int i=1;i<=n;i++)lop[i]=0,maxx[i]=0,head[i]=0;
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			add(u,i);
			add(i,u);
			lop[u]++;
		}
		ans=0;
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
