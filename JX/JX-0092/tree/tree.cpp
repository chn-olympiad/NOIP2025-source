#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fr(x,y,i) for(i=x;i<=y;i++)
#define rf(x,y,i) for(i=x;i>=y;i--)
using namespace std;
const int N=8e3+10;
inline int read(){
    int num=0,f=-1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        num=num*10+ch-'0';
        ch=getchar();
    }
    return -1*f*num;
}
inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }
    else putchar(x+'0');
}
// int fa[N];
vector<int>son[N];
int siz[N],dep[N],w[N],tot=-1;
void dfs(int u,int depth){
    siz[u]=1;
    dep[u]=depth;
    for(auto v:son[u]){
        dfs(v,depth+1);
        siz[u]+=siz[v];
    }
    w[u]=++tot;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    int T=read();
    while(T--){
        int n=read(),m=read();
        for(int i=2;i<=n;i++){
            int f=read();
            son[f].push_back(i);
        }
        dfs(1,0);
        int ans=0;
        for(int i=1;i<=n;i++)if(w[i]==siz[i]-1)ans+=siz[i];
        write(ans);
        puts("");
        for(int i=1;i<=n;i++)son[i].clear(),siz[i]=w[i]=0;
        tot=-1;
    }
    return 0;
}
/*
g++ try.cpp -o try && time ./try

root-last order
a fake ans
*/