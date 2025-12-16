#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){char ch=getchar();int f=1;while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}ll x=0;while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return x*f;}
void write(ll x){if(x<0){x=-x;putchar('-');}if(x<10){putchar(x+'0');return;}write(x/10);putchar(x%10+'0');}
int t;
int n,m;
vector<int> to[8005];
int fa[8005];
int f[20][1<<18];
int g[20][1<<18];

void dfs(int u){
	f[u][0]=0;
	for(int v:to[u]){
		if(v==fa[u])continue;
		dfs(v);
		for(int mask=(1<<n)-1;mask>=0;mask--){
			for(int mask1=1;mask1<(1<<n);mask1++){
				if(f[u][mask]!=-1&&g[v][mask1]!=-1){
					g[u][mask|mask1]=max(g[u][mask|mask1],max(f[u][mask|mask1],f[u][mask]+g[v][mask1]));
				}
			}
		}
		g[u][0]=0;
		for(int mask=0;mask<(1<<n);mask++){
			f[u][mask]=g[u][mask];
			g[u][mask]=-1;
		}
	}
	for(int mask=1;mask<(1<<n);mask++){
		int mex=0;
		for(int i=1;i<=n;i++){
			if((mask&(1<<(i-1)))==0){
				mex=i-1;
				break;
			}
		}
		if(f[u][mask]!=-1)
		for(int i=1;i<=n;i++){
			if((mask&(1<<(i-1)))==0){
				g[u][mask]=f[u][mask]+i-1;
				break;
			}
		}
		for(int i=1;i<=n;i++){
			if(mask&(1<<(i-1))){
				if(f[u][mask^(1<<(i-1))]!=-1)
				g[u][mask]=max(g[u][mask],f[u][mask^(1<<(i-1))]+mex);
			}
		}
	}
}
int ans;

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++)to[i].clear();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			to[fa[i]].push_back(i);
		}
		n++;
		memset(f,-1,sizeof f);
		memset(g,-1,sizeof g);
		dfs(1);
		ans=0;
		for(int mask=1;mask<(1<<n);mask++){
			ans=max(ans,g[1][mask]);
		}
		write(ans);
		puts("");
	}
	return 0;
} 
