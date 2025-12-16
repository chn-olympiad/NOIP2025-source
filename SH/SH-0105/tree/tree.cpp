#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=8005;
int t,n,m,h,val[maxn],lcount[maxn];
int father[maxn];
bool is_leaf[maxn];
vector<int>adj[6][maxn];
int read(){
    int x=0,f=1;
    char ch;
    while(true){
        ch=getchar_unlocked();
        if('0'<=ch&&ch<='9')break;
        if(ch=='-')f=-1;
    }
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*x;
}
void dfs(int u,int fa){
    bool ileaf=true;
    for(auto v:adj[t][u]){
        if(v!=fa){
            father[v]=u;
            dfs(v,u);
            ileaf=false;
        }
    }
    is_leaf[u]=ileaf;
}
int dep[maxn];
void dfs2(int u,int fa,int depth){
    int lf_count=0;
    dep[u]=depth;
    h=max(h,depth);
    for(auto v:adj[t][u]){
        if(v!=fa){
            dfs2(v,u,depth+1);
            lf_count++;
        }
    }
    lcount[u]=lf_count;
}
int level=0;
int dfs3(int u,int fa){
    int res=0,maxx=0;
    for(auto v:adj[t][u]){
        if(v!=fa){
            res+=dfs3(v,u);
            maxx=max(maxx,val[v]);
        }
    }
    if(is_leaf[u]){
        val[father[u]]++;
        return 0;
    }else if(dep[u]==h-1){
        val[u]=lcount[u];
        return val[u]+1;
    }else{
        val[u]+=maxx;
        return res+val[u]+1;
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        memset(is_leaf,0,sizeof is_leaf);
        memset(lcount,0,sizeof lcount);
        memset(val,0,sizeof val);
        n=read(),m=read();
        for(int i=2;i<=n;i++){
            int v=read();
            adj[t][v].push_back(i);
            adj[t][i].push_back(v);
        }
        if(m==2){
            dfs(1,0);
            dfs2(1,0,0);
            int res=0,maxx=0;
            for(auto v:adj[t][1]){
                if(is_leaf[v])res+=1;
                else res+=lcount[v]+1+1;
                maxx=max(maxx,lcount[v]);
            }
            cout<<res+maxx+2<<endl;
        }else{
            dfs(1,0);
            dfs2(1,0,0);
            cout<<dfs3(1,0)<<endl;
        }
    }
    return 0;
}