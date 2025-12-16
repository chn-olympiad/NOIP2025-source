//t3
//t1
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
#define N 2005
int g[N][N];
int p[N];
int ans=0;
int n,m;
void ask(int x){
    if(g[x][0]==0){
        return;
    }
    for(int i=1;i<=n;i++){
        if(!g[x][i])continue;
        if(g[i][0]==0&&g[x][i]==1)ans+=0;
        else ans+=g[x][i];
        ask(i);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){
        n=read(),m=read();
        for(int i=2;i<=n;i++){
            p[i]=read();
            g[p[i]][i]=-1;
            g[p[i]][0]++;
        }
        for(int i=2;i<=n;i++){
            if(g[p[i]][0])g[p[i]][1]=0;
            if(g[p[i]][0]){
                int numb=-1;
                for(int j=1;j<=n;j++){
                    numb=max(numb,g[p[i]][j]);
                }
                g[p[i]][i]=numb+1;
            }
            // cout<<g[p[i]][i]<<'\n';
        }
        // ask(1);
        cout<<ans<<'\n';
    }
}