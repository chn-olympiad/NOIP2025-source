#include <bits/stdc++.h>
//#include <bits/extc++.h>
#define int long long 
#define ret return
#define mid (l+r>>1)
#define pb push_back
#define mp make_pair
#define mt make_tuple
using namespace std;
bool Beginning;
int read(){int s=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();ret s*f;}
char getch(){char ch=getchar();while(ch<'a'||ch>'z')ch=getchar();ret ch;}
const int N=8000+10;
int f[N],d[N],dp[N][N],siz[N],g[N];
void solve(){
	int n=read(),m=read();
	for(int i=2;i<=n;i++){f[i]=read();d[f[i]]++;}
	queue<int> q;
	for(int i=1;i<=n;i++){
		if(d[i]==0)q.push(i);
		for(int j=0;j<=n;j++)dp[i][j]=0;siz[i]=1;
	}
	while(!q.empty()){
		int u=q.front();q.pop();
		for(int i=0;i<=siz[u];i++)dp[u][i]+=i;
		if(u==1)break;
		for(int i=0;i<=siz[f[u]]+siz[u];i++)g[i]=0;
		for(int i=0;i<=siz[f[u]];i++){
			for(int j=0;j<=siz[u];j++){
				int dx=siz[f[u]]-i,dy=siz[u]-j;
				if(dx==0&&dy==0)g[max(i,j)]=max(g[max(i,j)],dp[f[u]][i]+dp[u][j]);
				else if(dx==0){
					if(i<=j)g[j]=max(g[j],dp[f[u]][i]+dp[u][j]);
					else{
						for(int k=max(i,j);k<=dx+dy+max(i,j);k++)
						g[k]=max(g[k],dp[f[u]][i]+dp[u][j]);
					}
				}
				else if(dy==0){
					if(i>=j)g[i]=max(g[i],dp[f[u]][i]+dp[u][j]);
					else{
						for(int k=max(i,j);k<=dx+dy+max(i,j);k++)
						g[k]=max(g[k],dp[f[u]][i]+dp[u][j]);
					}
				}
				else{
					for(int k=max(i,j);k<=dx+dy+max(i,j);k++)
					g[k]=max(g[k],dp[f[u]][i]+dp[u][j]);
				}
			}
		}
		siz[f[u]]+=siz[u];d[f[u]]--;
		for(int i=0;i<=siz[f[u]];i++)dp[f[u]][i]=g[i];
		if(!d[f[u]])q.push(f[u]);
	}
	int ans=0;
	for(int i=0;i<=n;i++)ans=max(ans,dp[1][i]);
	printf("%lld\n",ans);
}
bool Ending;
signed main(){
	freopen("tree1.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();while(t--)solve();ret 0;
}
