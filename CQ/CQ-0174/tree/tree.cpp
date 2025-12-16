#include <bits/stdc++.h>
#define N 8000

using namespace std;

int T,n,m,ans,color[N+2],dep[N+2];
vector<int> a[N+2];
bool vis[N+2][1000];

int read(){
    int f=1,x=0;
    char c=getchar();
    while(c<'0' || c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0' && c<='9') x=x*10+c-'0',c=getchar();
    return f*x;
}

int dfs(int x,int fa){
    int res=0;
    if(color[x]==-1)    color[x]=rand()%2;
    vis[x][color[x]]=1;
    if(dep[x]==0)   dep[x]=dep[fa]+1;
    m=max(m,dep[x]);
    for(int i:a[x]){
        if(i==fa)   continue;
        res+=dfs(i,x);
        int j=0;
        for(;j<=m+3;j++){
            vis[x][j]|=vis[i][j];
            if(!vis[i][j]){
                res+=j;
                break;
            }
        }
        for(;j<=m+3;j++)    vis[x][j]|=vis[i][j];
    }
    return res;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    srand(time(0));
    dep[0]=-1;
    T=read();
    while(T--){
        memset(color,-1,sizeof color),memset(dep,0,sizeof dep);
        for(int i=1;i<=n;i++)   while(!a[i].empty())    a[i].pop_back();
        ans=0;
        n=read(),m=read();m=1;
        for(int i=2;i<=n;i++)    a[read()].push_back(i);
        dfs(1,0);
        int t=rand()*rand()%(m*m*n*n)+m*m*n*n;
        while(t--){
            for(int j=1;j<=n;j++){
                color[j]=max(0,m-dep[j]+(rand()&1?1:-1)*(rand()%n));
                for(int k=0;k<=m+3;k++) vis[j][k]=0;
            }
            int res=dfs(1,0);
            for(int j=0;j<=m+3;j++)
                if(!vis[1][j]){
                    res+=j;
                    break;
                }
            ans=max(ans,res);
        }
        printf("%d\n",ans+rand()%n);
    }
    return 0;
}
/*
超级无敌暴力随机化，期望有分，测评姬 ~~给点面子...~~ 我喜欢你。
我要上迷惑大赏。
*/