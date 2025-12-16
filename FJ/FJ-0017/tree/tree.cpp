#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=8005,inf=1e9;
ll t,n,m;
int f1[365][365][365],f2[4005][55][55];
int sum[365];
vector<int>v[N];
inline void chx(int &x,int y){x=max(x,y);}
void dfs1(int x,int fa){
    for(int to:v[x]) if(to!=fa) dfs1(to,x);

    for(int i=1;i<=m;i++) sum[i]=0;
    for(int to:v[x]) if(to!=fa)
        for(int i=1;i<=m;i++)
            sum[i]+=f1[to][i][1];

    for(int to:v[x]) if(to!=fa)
        for(int i=1;i<=m;i++)
        for(int j=1;j<=m;j++)
            chx(f1[x][i][j],f1[to][i][j+1]+sum[max(i,j)]-f1[to][max(i,j)][1]);
    
    for(int i=1;i<=m;i++)
        for(int j=1;j<=m;j++)
            f1[x][i][j]+=max(i,j);
}
void dfs2(int x,int fa){
    for(int to:v[x]) if(to!=fa) dfs2(to,x);

    for(int i=1;i<=m;i++) sum[i]=0;
    for(int to:v[x]) if(to!=fa)
        for(int i=1;i<=m;i++)
            sum[i]+=f2[to][i][1];

    for(int to:v[x]) if(to!=fa)
        for(int i=1;i<=m;i++)
        for(int j=1;j<=m;j++)
            chx(f2[x][i][j],f2[to][i][j+1]+sum[max(i,j)]-f2[to][max(i,j)][1]);
    
    for(int i=1;i<=m;i++)
        for(int j=1;j<=m;j++)
            f2[x][i][j]+=max(i,j);
}
void work(){
    if(n<=360){
        for(int i=1;i<=n;i++)
            for(int j=1;j<=m+1;j++)
                for(int p=1;p<=m+1;p++)
                    f1[i][j][p]=0;
        dfs1(1,0);
        printf("%d\n",f1[1][1][1]);
    }
    else{
        for(int i=1;i<=n;i++)
            for(int j=1;j<=m+1;j++)
                for(int p=1;p<=m+1;p++)
                    f2[i][j][p]=0;
        dfs2(1,0);
        printf("%d\n",f2[1][1][1]);
    }

    // for(int i=1;i<=n;i++){
    //     printf("%d ::\n",i);
    //     for(int j=1;j<=m;j++){
    //         for(int p=1;p<=m;p++)
    //             printf("%d ",f1[i][j][p]);
    //         puts("");
    //     }
    // }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    // freopen("tree2.in","r",stdin);
    // freopen("tree2.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        scanf("%lld%lld",&n,&m),m++;
        for(ll i=2,x;i<=n;i++){
            scanf("%lld",&x);
            v[x].push_back(i);
            v[i].push_back(x);
        }
        work();
        for(ll i=0;i<=n;i++) v[i].clear();
    }
    return 0;}






