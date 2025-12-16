#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pii pair<int,int>
#define fr first
#define sc second
#define mk make_pair
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
const int MAXN=5010,Mod=998244353;
int n,m,ans,p[MAXN],a[MAXN];
bool vs[MAXN][MAXN];
void dfs(int now){
    if(now==n+1){
        int sum=0;

        for(int i=n;i>=1;i--){
            for(int j=1;j<=n;j++)vs[i][j]=0;
            vs[i][a[i]]=1;
            for(int j=i+1;j<=n;j++)if(p[j]==i){
                for(int k=1;k<=n;k++)vs[i][k]|=vs[j][k];
            }
            for(int j=1;j<=n;j++)if(!vs[i][j]){
                sum+=j-1;
                break;
            }
        }
        ans=max(ans,sum);
        return;
    }
    for(int i=1;i<=n;i++)a[now]=i,dfs(now+1);
}
void slv(){ans=0;
    n=read(),m=read();
    for(int i=2;i<=n;i++)p[i]=read();
    dfs(1);
    printf("%lld\n",ans);
}
signed main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    int _=read();while(_--)
    slv();
    cerr<<clock()*1.0/CLOCKS_PER_SEC<<"s\n";
    return 0;
}



