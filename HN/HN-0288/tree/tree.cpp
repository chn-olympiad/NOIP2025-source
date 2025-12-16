#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8010;
int T;
int n,m;
int p[N];
int dep[N];
int v[N];
int pre[N];
struct node{
    int to,nxt;
}a[N];
int k;
ll ans=0;

int read(){
    char c=getchar();
    int res=0;
    int f=1;
    while(c>'9'||c<'0'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        res=(res<<3)+(res<<1)+(c^48);
        c=getchar();
    }
    return f*res;
}

void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x<10){
        putchar(x+'0');
    }
    if(x>=10){
        write(x/10);
        putchar(x%10+'0');
    }
}

void add(int u,int v){
    k++;
    a[k].to=v;
    a[k].nxt=pre[u];
    pre[u]=k;
}

int dfs(int x){
    if(v[x]) return dep[x]=0;
    for(int i=pre[x];i;i=a[i].nxt){
        int to=a[i].to;
        if(to!=p[x]) dep[x]=max(dep[x],dfs(to));
    }
    return dep[x];
}

void dfs1(int x){
    if(!v[x]) return;
    int m=v[x];
    for(int i=pre[x];i;i=a[i].nxt){
        int to=a[i].to;
        if(!dep[to]){ 
            dep[to]=v[x]-m;
            m--;
        }
        if(to!=p[x]) dfs(to);
        dep[x]=max(dep[x],dep[to]+1);
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        memset(dep,0,sizeof(dep));
        memset(v,0,sizeof(v));
        memset(pre,0,sizeof(pre));
        k=0,ans=0;

        n=read(),m=read();
        for(int i=1;i<=n;i++){
            p[i]=read();
            v[p[i]]++;
            add(p[i],i);
        }
        dfs(1);
        dfs1(1);
        for(int i=1;i<=n;i++){
            ans+=dep[i]+1;
        }
        /*for(int i=1;i<=n;i++){
            cout<<dep[i]<<" ";
        }*/
        write(ans);
        puts("\n");
    }
    return 0;
}