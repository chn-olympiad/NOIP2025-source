#include<bits/stdc++.h>
using namespace std;
const int N=8005;
struct node
{
	int fa,dep,dz,nz,p,val,ji;
}a[N];
struct edge{
	int v,nxt;
}e[N<<1];
int head[N],cnt=0;
void add(int u,int v){
	e[++cnt].v=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
int dfs(int u){
	if(a[u].dz!=0){
		return a[u].dz;
	}
	else{
		int dp=1;
		for(int i=head[u];i;i=e[i].nxt){
			int v=e[i].v;
			
			dp=max(dp,dfs(v)+1);
			a[u].val+=a[v].val;
			a[u].nz+=a[v].nz;
		}
		a[u].dz=dp;
		a[u].val+=dp;
//		if(dp==1){
	//		a[u].lef=1;
//		}
		return dp;
	}
}
/*void modify(int p,int num){
	if(a[p].fa==0)return;
	a[a[p].fa].val+=num;
	a[a[p].fa].ji+=num;
	modify(a[p].fa,num);
}*/
void solve(){
	int n,m;
	cin>>n>>m;
	int ans=0;
	int mx=0;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		a[i].fa=x;
		a[i].nz=1;
		a[i].dep=a[x].dep+1;
		mx=max(mx,a[i].dep);
		add(x,i);
		//add(i,x);
	}
	if(m<=1){
		cout<<n+1<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		ans+=dfs(i);
	}
	a[1].nz++;
	for(int d=1;d<=m+1;d++){
	for(int i=1;i<=n;i++){
		if(a[i].dz==d){
			if(a[a[i].fa].nz>a[i].nz+1){
				if(a[a[i].fa].dz>d+1&&((a[i].nz-a[i].ji)*a[i].dep>=a[i].val)){
					
			//		modify(i,a[i].nz-a[i].ji);
					ans+=(a[i].nz-a[i].ji)*a[i].dep-a[i].val;
				}
				else if(a[a[i].fa].p&&((a[i].nz-a[i].ji)*a[i].dep>=a[i].val)){
			//		modify(i,a[i].nz-a[i].ji);
					ans+=(a[i].nz-a[i].ji)*a[i].dep-a[i].val;
				}
				else a[a[i].fa].p=1;
			}
		}
	}
	}
	cout<<ans<<endl;
}
void clear(){
	cnt=0;
	memset(e,0,sizeof(e));
	memset(a,0,sizeof(a));	
	memset(head,0,sizeof(head));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
		solve();
		clear();
	}
	return 0;
}
