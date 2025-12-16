#include<bits/stdc++.h>
using namespace std;
const int N=8100;
int ne[N],to[N],cnt=0,nexx[N];
void asd(int x,int y){
	cnt++;
	nexx[cnt]=ne[x];
	to[cnt]=y;
	ne[x]=cnt;
}
int n;
int a[N],ans=0;
int ddd[N];
void mex(int x,int p){
	ddd[a[x]]+=p;
	for(int i=ne[x];i;i=nexx[i])
		mex(to[i],p);
}
void ccc(int x){
	if(x==n+1){
		int num=0;
		for(int i=1;i<=n;i++){
			mex(i,1);
			int now=0;
			while(ddd[now])now++;
			num+=now;
			mex(i,-1);
		}
		ans=max(ans,num);
		return ;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		ccc(x+1);
	}
}
int siz[N],son[N];
void pre(int x){
	siz[x]=1;
	for(int i=ne[x];i;i=nexx[i]){
		pre(to[i]);
		siz[x]+=siz[to[i]];
		if(siz[to[i]]>siz[son[x]])son[x]=to[i];
	}
}
void work(){
	int m;
	scanf("%d%d",&n,&m);
	cnt=0;
	memset(ne,0,sizeof(ne));
	memset(nexx,0,sizeof(nexx));
	memset(to,0,sizeof(to));
	memset(siz,0,sizeof(siz));
	memset(son,0,sizeof(son));
	for(int i=2,x;i<=n;i++){
		scanf("%d",&x);
		asd(x,i);
	}
	if(m==1){
		printf("%d\n",n+1);
		return ;
	}
	if(m==2){
		siz[0]=0;
		pre(1);
		int ans=siz[son[1]]*2+2;
		for(int i=ne[1];i;i=nexx[i]){
			if(to[i]!=son[1]){
				if(siz[to[i]]!=1)
				ans+=siz[to[i]]+1;
				else ans++;
			}
		}
		printf("%d\n",ans);
		return ;
	}
	if(n<=7){
		ccc(1);
		printf("%d\n",ans);
		return ;
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)work();
}
