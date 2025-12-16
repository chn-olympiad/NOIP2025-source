#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],pw[N],len;
namespace A{
	struct node{int w,i,v;}p[N];
	inline bool cmp(node x,node y){return x.v>y.v;}
	int w[N],ans,q[N];
	inline void get(){
		int len=0;
		for(int i=1;i<=n;i++)
			p[++len]={w[i],i,(3-w[i])*a[i]};
		sort(p+1,p+1+len,cmp);
		int pos=0,cnt=0;
		int M=m;
		for(int i=1;i<=n;i++)
			if(p[i].w<=M){
				M-=p[i].w;
				if(p[i].w==1) q[++cnt]=a[p[i].i];
			}else if(p[i].w==2&&!pos) pos=a[p[i].i];
		if(!pos) ans++;
		else{
			if(cnt<=1) ans++;
			else if(q[cnt]+q[cnt-1]>=pos){
				ans++;
			}
		}
	}
	inline void dfs(int len){
		if(len==n+1) return get();
		w[len]=1;dfs(len+1);
		w[len]=2;dfs(len+1);
	}
	inline void work(){ans=0;dfs(1);printf("%d\n",ans);}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(m==2*n-1){printf("%d\n",pw[n]);continue;}
		A::work();
		/*
		len=0;
		for(int i=1;i<=n;i++){
			p[++len]={1,i,a[i]*2};
			p[++len]={2,i,a[i]};
		}sort(p+1,p+1+len,cmp);
		for(int i=1;i<=len;i++)
			if(p[i].w==1){
				for(int j=)
			}
		*/
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

23
*/
