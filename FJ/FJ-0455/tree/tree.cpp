#include<bits/stdc++.h>
using namespace std;
namespace Sol{
	int T,n,m,i,j,k,p,q,x,y,S,H[8080],e[8080],s[8080],g[8080],h[8080],F[370][370],f[370][370][370];
	void M(){
		for(scanf("%d",&T);T--;i=0,printf("%d\n",S)){
			for(scanf("%d%d",&n,&m),memset(H+1,0,n<<2);++i^n;e[i]=H[j],H[j]=i)scanf("%d",&j);
			for(;i;s[i--]=x){
				for(j=n;~j;--j)memset(f[i][j],0xc0,n+1<<2);
				for(j=H[i],x=s[i]=1,**f[i]=f[i][1][1]=0;j;x+=y,j=e[j]){
					for(k=n;~k;--k)g[k]=h[k]=-1000000000,memset(F[k],0xc0,n+1<<2);
					for(k=0,y=s[j];k<=(x>y?x:y);++k){
						for(p=x;~p;--p)g[p]=std::max(g[p],f[i][k][p]);
						for(q=y;~q;--q)h[q]=std::max(h[q],f[j][k][q]);
						for(p=x;~p;--p)for(q=y;q>=k;--q)F[k][p+q]=std::max(F[k][p+q],g[p]+f[j][k][q]);
						for(p=x;p>=k;--p)for(q=y;~q;--q)F[k][p+q]=std::max(F[k][p+q],h[q]+f[i][k][p]);
					}
					for(k=n;~k;--k)memcpy(f[i][k],F[k],n+1<<2);
				}
				for(j=0;j^x;++j)for(k=j;k^x;++k)f[i][j+1][k+1]=std::max(f[i][j+1][k+1],f[i][j][k]);
				for(j=0;j<=x;++j)for(k=j;k<=x;++k)f[i][j][k]+=j;
			}
			for(i=n,S=0;~i;--i)for(j=n;~j;--j)S=std::max(S,f[1][i][j]);
		}
	}
}
int main(){return freopen("tree.in","r",stdin),freopen("tree.out","w",stdout),Sol::M(),0;}
