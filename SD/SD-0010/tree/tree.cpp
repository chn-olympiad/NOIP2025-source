#include<bits/stdc++.h>
#define ll long long
#define pb(A) push_back(A)
#define mk(A,B) make_pair(A,B)
using namespace std;
ll read(){
	ll S=0,F=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-')F*=-1;
		ch=getchar();
	}while(isdigit(ch)){
		S=(S<<3)+(S<<1)+(ch^48);
		ch=getchar();
	}return S*F;
}const int N=4000,M=800,inf=(1ll<<30);
void upd(int &A,int B){A=(B>A)?B:A;}
int T,n,m,p[N+10],hi[N+10],siz[N+10];
vector<int>to[N+10],lis[M+10];
vector<int>f[N+10][N+10],g[N+10][N+10];
int ff[N+10][N+10][2],gg[N+10][N+10][2],pre[N+10][N+10];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();while(T--){
		memset(ff,-0x3f,sizeof(ff));
		n=read();m=read();
		hi[1]=0;
		for(int i=2;i<=n;i++){
			p[i]=read();
			hi[i]=hi[p[i]]+1;
			lis[hi[i]].pb(i);
//			printf("%d\n",hi[i]);
		}for(int i:lis[m]){
			siz[i]=1;
			f[i][0].pb(-inf);f[i][0].pb(1);
			f[i][1].pb(1);f[i][1].pb(-inf);
		}int ans=0;
		for(int ht=m-1;ht>=0;ht--){
			swap(f,g);
			for(int i=1;i<=n;i++){
				if(hi[i]!=ht+1)continue;
				for(int j=0;j<=siz[i];j++)f[i][j].clear();
			}
			for(int i:lis[ht]){
				siz[i]=1;int mx=0;
				for(int j:to[i])siz[i]+=siz[j],mx=max(siz[j],mx);
				for(int j=0;j<=siz[i];j++){
					for(int k=0;k<=siz[i];k++){
						f[i][j].pb(-inf);
					}
				}
				for(int j=0;j<=mx;i++){
					ff[j][0][0]=1;
					ff[j][0][1]=-inf;
					for(int k=1;k<=siz[i];k++)ff[j][k][0]=ff[i][k][1]=-inf;
				}ff[0][0][1]=1;ff[0][0][0]=-inf;
//				printf("%d %d\n",i,siz[i]);
				for(int v:to[i]){
					for(int j=0;j<=siz[v];j++){
						for(int k=0;k<=siz[v];k++){
							pre[j][k]=g[v][j][k];
							if(j>0)upd(pre[j][k],pre[j-1][k]);
						}
					}
					for(int j=0;j<=mx;j++){
						for(int k=0;k<=siz[i];k++){
							gg[j][k][0]=ff[j][k][0],gg[j][k][1]=ff[j][k][1];
							ff[j][k][0]=ff[j][k][1]=-inf;
						}
					}for(int j=0;j<=mx;j++){
						for(int k0=0;k0<=siz[i];k0++){
							if(gg[j][k0][0]<0&&gg[j][k0][1]<0)continue;
							for(int k1=0;k1<=siz[v];k1++){
								upd(ff[j][k0+k1][1],gg[j][k0][0]+g[v][j][k1]);
								upd(ff[j][k0+k1][1],gg[j][k0][1]+pre[j][k1]);
								upd(ff[j][k0+k1][0],gg[j][k0][0]+pre[j][k1]);
							}
						}
					}
				}for(int j=0;j<=siz[i];j++){
					for(int k=0;k<=siz[i];k++){
						int v=ff[j][k][1];
						if(v<0)continue;
						if(k)upd(ff[j+1][k-1][1],ff[j][k][1]);
						upd(f[i][j][k],ff[j][k][1]+j);
					}
				}
			}
		}
//		printf("%lld\n",siz[1]);
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				ans=max(ans,f[1][i][j]);
			}
		}printf("%d\n",ans);
		for(int i=1;i<=n;i++){
			to[i].clear();
			for(int j=0;j<=n;j++){
				f[i][j].clear();g[i][j].clear();
			}
		}
		for(int i=0;i<=m;i++)lis[i].clear();
	}
	return 0;
} 
