#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 100010
ll head[maxn],to[maxn],nxt[maxn],tot;
ll t,n,m;
void add(ll s,ll e){
	to[++tot]=e;
	nxt[tot]=head[s];
	head[s]=tot;
	return;
}
struct ken{
	ll ans,cnt,ty;
};
struct keen{
	ll fa,dep,size,leaf,ans,id;
}point[maxn];
struct krrr{
	ll dep,id;
}qq[maxn];
bool cmp(krrr a,krrr b){
	return a.dep>b.dep;
}
void Clear(){
	m=n=tot=0;
	memset(qq,0,sizeof(qq));
	memset(point,0,sizeof(point));
	memset(head,0,sizeof(head));
	memset(nxt,0,sizeof(nxt));
	memset(to,0,sizeof(to));
}
void dfs(ll u){
	point[u].dep=point[point[u].fa].dep+1;
	point[u].size=1;
	for(int i=head[u];i;i=nxt[i]){
		dfs(to[i]);
		point[u].size+=point[to[i]].size;
	}
	if(point[u].size==1) point[u].leaf=point[u].ans=1;
	return;
}
ken dfs2(ll u,ll cnt,ll s){
	ll Dep=point[u].dep-point[s].dep;
	if(u!=s&&Dep*point[u].size>=point[u].ans){
		if(cnt!=0) return {0,0,point[u].size};
		else return{1,0,point[u].size};
	}
	ken A={0,0,0};
	for(int i=head[u];i;i=nxt[i]){
		ken cur=dfs2(to[i],A.cnt,s);
		A.ans+=cur.ans,A.cnt+=cur.cnt,A.ty=max(cur.ty,A.ty);
	}
	return{A.ans+A.cnt+A.ty+1,A.cnt+A.ty+1,0};
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		Clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>point[i].fa;
			add(point[i].fa,i);
			point[i].id=i;
		}
		dfs(1);
		for(int i=1;i<=n;i++) qq[i].dep=point[i].dep,qq[i].id=i;
		sort(qq+1,qq+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(!point[qq[i].id].leaf){
				ken kk=dfs2(qq[i].id,0,qq[i].id);
				point[qq[i].id].ans=kk.ans;
			} 
		}
		cout<<point[1].ans<<'\n';
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/
