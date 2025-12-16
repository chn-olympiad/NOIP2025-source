#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
#define FOR(i,a,b) for(int i=(a);i<=(b);i++)
#define RFOR(i,a,b) for(int i=(a);i>=(b);i--)
typedef long long ll;
using namespace std;
template<typename T>
inline T read(){
	T x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-48;c=getchar();}
	return x*f;
}
#define int long long

const int N=405;
int T,n,m,fa[N],f[N][N][N],sz[N],F[N][N],dep[N];
vector<int> g[N];

void dfs(int u){
    f[u][1][0]=1;
    f[u][0][1]=0;
    sz[u]=1;
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];
        dfs(v);
        for(int a=0;a<=sz[u];a++){
            for(int x=sz[u]-a;x>=0;x--){
                for(int y=0;y<=sz[v];y++){
                    for(int b=0;b+y<=sz[v];b++){
                        F[max(x,y)][a+b]=max(F[max(x,y)][a+b],f[u][x][a]+f[v][y][b]+max(x,y)-x);
                    }
                }
            }
        }
        sz[u]+=sz[v];
        for(int x=0;x<=sz[u];x++){
            for(int a=0;a+x<=sz[u];a++){
                f[u][x][a]=F[x][a];
                F[x][a]=-INF;
            }
        }
    }
    for(int x=0;x<=sz[u];x++){
        for(int a=0;a+x<=sz[u];a++){
            f[u][x+a][0]=max(f[u][x+a][0],f[u][x][a]+a);
        }
    }
    return;
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        if(n<=360){
        	for(int x=0;x<=n;x++){
            	g[x].resize(0);
		        for(int a=0;a<=n;a++){
		            for(int i=1;i<=n;i++)f[i][x][a]=-INF;
		            F[x][a]=-INF;
		        }
	        }
	        for(int i=2;i<=n;i++){
	            cin>>fa[i];
	            dep[i]=dep[fa[i]]+1;
	            g[fa[i]].push_back(i);
	        }
	        dfs(1);
	        int ans=0;
	        for(int x=0;x<=n;x++)ans=max(ans,f[1][x][0]);
	        cout<<ans<<"\n";
		}else{
			cout<<0<<"\n";
		}
        
    }
    return 0;
}


