#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8010;
int a[N],b[N],h[N],top;
void A(int aa,int bb){
	a[++top]=h[aa];
	h[aa]=top;
	b[top]=bb;
	return ;
}
int T,n,m,fa[N];
ll ans,si[N],d[N],son[N];
void B1(int u){
	si[u]=1;
	int s2=0;
	for(int i=h[u];i;i=a[i]){
		int v=b[i];
		B1(v);
		si[u]+=si[v];
		if(si[v]>s2){
			s2=si[v];
			son[u]=v;}
	}
	return ;
}
void B2(int u){
	for(int i=h[u];i;i=a[i]){
		int v=b[i];
		if(v==son[u])
			continue;
		d[v]=1;
		B2(v);}
	if(son[u]){
		d[son[u]]=d[u]+1;
		B2(son[u]);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		ans=top=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)
			si[i]=h[i]=d[i]=son[i]=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			A(fa[i],i);}
		d[1]=1;
		B1(1);B2(1);
		for(int i=1;i<=n;i++){
			d[i]=max(d[i],d[fa[i]]);
			ans+=d[i];}
		printf("%d\n",ans);
	}
	return 0;
}
