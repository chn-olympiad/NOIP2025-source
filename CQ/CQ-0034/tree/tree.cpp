#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ui unsigned int
using namespace std;
namespace Yukina{
	inline int read(){
		int ans=0,w=1;
		char ch=getchar();
		while(ch<48||ch>57){
			if(ch=='-')w=-1;
			ch=getchar();
		}
		while(ch>=48&&ch<=57){
			ans=(ans<<1)+(ans<<3)+ch-48;
			ch=getchar();
		}
		return w*ans;
	}
	int T;
	int n,m;
	struct edge{
		int to;
		int next;
	}ed[200005];
	int cnt;
	int h[100005];
	void add(int x,int y){
		ed[++cnt]={y,h[x]};
		h[x]=cnt; 
	}
	int f[365][365][365];
	int tmp[365][365];
	int sz[365];
	void dp(int x,int fa){
		sz[x]=1;
		memset(f[x],0xc0,sizeof f[x]);
		f[x][0][0]=0;
		for(int i=h[x];i;i=ed[i].next){
			int v=ed[i].to;
			if(v==fa)continue;
			dp(v,x);
			memcpy(tmp,f[x],sizeof tmp);
			for(int j=0;j<=sz[x];j++){//mex 为 
				for(int k=0;k<=sz[x];k++){//还有多少能用 
					if(f[x][j][k]<0)continue;
					for(int p=0;p<=sz[v];p++){
						for(int l=0;l<=sz[v];l++){
							tmp[max(j,p)][k+l]=max(tmp[max(j,p)][k+l],f[x][j][k]+f[v][p][l]);
						}
					}
				}	
			}
			memcpy(f[x],tmp,sizeof tmp);
			sz[x]+=sz[v];
		}
		for(int j=0;j<=sz[x];j++){//转移自己填一下 
			for(int k=0;k<=sz[x];k++){
				if(k)f[x][j+1][k-1]=max(f[x][j+1][k-1],f[x][j][k]);
			}
		}
		for(int j=sz[x];j>=0;j--){
			for(int k=sz[x];k>=0;k--){
				f[x][j+1][k]=max(f[x][j+1][k],f[x][j][k]+j+1);
				f[x][j][k+1]=max(f[x][j][k+1],f[x][j][k]+j);
			}
		}
	} 
	int main(){
		T=read();
		while(T--){
			n=read(),m=read();
			for(int i=2;i<=n;i++){
				int x=read();
				add(x,i),add(i,x);
			}
			dp(1,0);
			int ans=0;
			for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)ans=max(ans,f[1][i][j]);
			cout<<ans<<'\n';
			
			memset(f,0,sizeof f),memset(h,0,sizeof h),cnt=0;
			memset(tmp,0,sizeof tmp);
			memset(sz,0,sizeof sz);
		}
		return 0;
	}
}//193MB
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	return Yukina::main();
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
