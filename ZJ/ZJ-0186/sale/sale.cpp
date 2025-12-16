#include<bits/stdc++.h>
using namespace std;
const int N=5005,M=10005,mod=998244353;
int c,T,n,m,a[N],w[N],cnt,mi[N];
long long rp[M];
struct node{int a,id;}candy[N];
struct Node{int a,id,w;}t[N];
inline int read(){
	int c=getchar(),now=0;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))now=now*10-'0'+c,c=getchar();
	return now;
}
inline bool cmp(Node x,Node y){
	if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
inline bool check(){
	long long MaxR=0;int mm=m;
	for(int i=1;i<=n;i++)t[i]={candy[i].a,candy[i].id,w[i]};
	sort(t+1,t+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(t[i].w<=mm)mm-=t[i].w,MaxR+=t[i].a;
		if(!mm)break;
	}for(int i=0;i<=m;i++)rp[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=t[i].w;j--){
			rp[j]=max(rp[j],rp[j-t[i].w]+t[i].a);
			if(rp[j]>MaxR)return 0;
		}
	return 1;
}
inline void dfs(const int k,const int Cost){
	if(k==n+1)return(cnt+=check(),cnt>=mod&&(cnt-=mod,1)),void();
	if(Cost+2*(n-k+1)<=m)return(cnt+=mi[n-k+1],cnt>=mod&&(cnt-=mod,1)),void();
	w[k]=1,dfs(k+1,Cost+1),w[k]=2,dfs(k+1,Cost+2);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();mi[0]=1;
	for(int i=1;i<=5000;i++)mi[i]=2ll*mi[i-1]%mod;
	while(T--){
		n=read(),m=read(),cnt=0;bool rpp=0;
		for(int i=1;i<=n;i++)candy[i].a=read(),candy[i].id=i;
		if(m==2*n-1||m==1)printf("%d\n",mi[n]);
		else{
			for(int i=2;i<=n;i++)if(candy[i].a!=candy[i-1].a)rpp=1;
			if(rpp==0)printf("%d\n",mi[n]);
			else dfs(1,0);printf("%d\n",cnt);
		}
	}
	return 0;
}