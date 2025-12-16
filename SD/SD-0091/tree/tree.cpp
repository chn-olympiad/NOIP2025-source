#include<bits/stdc++.h>
using namespace std;
inline long long _(){
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void __(long long x,int opt){
	int top=0;
	char ch[85];
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int t,n,m;
int p[8005];
vector<int>V[8005];
int f[10][505],g[505];
int mex[505],ans;
void dfs(int u){
	for(int i=0;i<n;i++)f[u][1<<i]=0;
	int sizz=V[u].size();
	for(int i=0;i<sizz;i++){
		int to=V[u][i];
		dfs(to);
		for(int j=0;j<(1<<n);j++)g[j]=-0x3f3f3f3f;
		for(int j=0;j<(1<<n);j++){
			if(f[u][j]>=0)for(int k=0;k<(1<<n);k++){
				if(f[to][k]>=0)g[j|k]=max(g[j|k],f[u][j]+f[to][k]);
			}
		}
		for(int j=0;j<(1<<n);j++)f[u][j]=g[j];
	}
	for(int j=0;j<(1<<n);j++)f[u][j]+=mex[j],ans=max(ans,f[u][j]);
	//for(int j=0;j<(1<<n);j++)cout<<u<<' '<<j<<' '<<f[u][j]<<endl;
}
void _8pts(){
	for(int i=1;i<=n;i++){
		for(int j=0;j<(1<<n);j++)g[j]=-0x3f3f3f3f,f[i][j]=-0x3f3f3f3f;
	}
	ans=0;dfs(1);
	__(ans,2);
}

long long ff[45][85][85],gg[85][85];

int dep[8005],mxdep[805],siz[8005];
void dfss(int u){
	mxdep[u]=dep[u];siz[u]=1;
	if(!V[u].size()){
		ff[u][0][1]=0;ff[u][1][0]=1;
		return;
	}
	int sizz=V[u].size();
	ff[u][0][1]=0;ff[u][1][0]=0;
	for(int i=0;i<sizz;i++){
		int to=V[u][i];
		dfss(to);
		mxdep[u]=max(mxdep[u],mxdep[to]);siz[u]+=siz[to]; 
		for(int jj=0;jj<=siz[u];jj++){
			for(int kk=0;kk<=siz[u];kk++){
				for(int j=0;j<=siz[to];j++){
					for(int k=0;k<=siz[to];k++){
						if(jj==j)gg[jj][kk+k]=max(gg[jj][kk+k],ff[u][jj][kk]+ff[to][j][k]);
						else{
							if(jj>j){
								for(int cnt=0;cnt<=kk+k;cnt++){
									gg[max(j,jj)+cnt][kk+k-cnt]=max(gg[max(jj,j)+cnt][kk+k-cnt],ff[u][jj][kk]+ff[to][j][k]);
								}
							}
							else{
								for(int cnt=0;cnt<=kk+k;cnt++){
									gg[max(j,jj)+cnt][kk+k-cnt]=max(gg[max(jj,j)+cnt][kk+k-cnt],ff[u][jj][kk]+ff[to][j][k]);
								}
							}
						}
					}
				}
			}
		}
		for(int j=1;j<=siz[u]+siz[to];j++){
			for(int k=0;k<=siz[u]+siz[to];k++){
				ff[u][j][k]=gg[j][k];
				gg[j][k]=-0x3f3f3f3f;
			}
		}
		
	}
/*	for(int j=0;j<=siz[u];j++){
		for(int k=0;k<=siz[u];k++){
			cout<<u<<' '<<j<<' '<<k<<' '<<ff[u][j][k]<<endl;
		}
	}*/
	for(int j=0;j<=siz[u]+1;j++){
		for(int k=0;k<=siz[u]+1;k++){
			ff[u][j][k]=ff[u][j][k]+j;
			ans=max(ans,(int)ff[u][j][k]);
		}
	}
//	for(int j=0;j<=siz[u];j++){
//		for(int k=0;k<=siz[u];k++){
//			cout<<u<<' '<<j<<' '<<k<<' '<<ff[u][j][k]<<endl;
//		}
//	}
}
void _32pts(){
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			for(int k=0;k<=n;k++){
				ff[i][j][k]=-0x3f3f3f3f;
				gg[j][k]=-0x3f3f3f3f;
			}
		}
	}
	for(int i=1;i<=n;i++)dep[i]=dep[p[i]]+1;ans=0;
	dfss(1);__(ans,2);
	for(int i=1;i<=n;i++)siz[i]=0,V[i].clear(),dep[i]=0,mxdep[i]=0;
	memset(f,0,sizeof(f));
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=_();
	mex[0]=1;
	for(int i=0;i<(1<<8);i++){
		for(int j=0;j<8;j++){
			if(!(i&(1<<j))){
				mex[i]=j;
				break;
			}
		}
	}
	mex[(1<<8)-1]=8;
	while(t--){
		n=_();m=_();
		for(int i=2;i<=n;i++)p[i]=_(),V[p[i]].push_back(i);
		//_32pts();
		if(n<=7)_8pts();
		else if(n<=40)_32pts();
		for(int i=1;i<=n;i++)V[i].clear();ans=0;
	}
}

