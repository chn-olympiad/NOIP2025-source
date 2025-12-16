#include<bits/stdc++.h>

#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define Fol(i,j,k) for(int i=(j);i>=(k);i--)
#define vi vector<int>
#define pi pair<int,int>
#define mp make_pair
#define pb push_back
#define all(x) x.begin(),x.end()

using namespace std;

#define N 370
#define inf 0x3f3f3f3f

int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0' && ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}
void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x/10)write(x/10);
    putchar(x%10+'0');
}

int f[N][N][N],h[N],g[N],siz[N];
basic_string<int> e[N];

void dfs(int x,int fa){
    siz[x]=1;f[x][1][0]=0;
    for(auto v:e[x]){
        dfs(v,x);
        Fol(i,siz[x],0)Fol(j,siz[v],0){
            For(k,0,max(siz[x],siz[v])){
                g[k]=max((k==0?0:g[k-1]),f[x][i][k]);
                h[k]=max((k==0?0:h[k-1]),f[v][j][k]);
                f[x][i+j][k]=max(max(f[x][i+j][k],f[x][i][k]+h[k]),f[v][j][k]+g[k]);
            }
        }
        siz[x]+=siz[v];
    }
    For(i,0,siz[x])For(j,0,siz[x])For(k,1,i)f[x][i-k][j+k]=max(f[x][i-k][j+k],f[x][i][j]);
    For(j,0,siz[x])For(k,0,siz[x])if(f[x][j][k]>=0)f[x][j][k]+=k;
    //For(j,0,siz[x])For(k,0,siz[x])if(f[x][j][k]>=0)cerr<<x<<' '<<j<<' '<<k<<' '<<f[x][j][k]<<endl;
}
void solve(){
    int n=read(),m=read();
    For(i,1,n)e[i].clear();
    For(i,1,n)For(j,0,n)For(k,0,n)f[i][j][k]=-inf;
    For(i,2,n){int p=read();e[p]+=i;}
    dfs(1,0);int ans=0;
    For(i,0,n)For(j,0,n)ans=max(ans,f[1][i][j]);
    write(ans);putchar('\n');
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T=read();while(T--)solve();

    return 0;
}