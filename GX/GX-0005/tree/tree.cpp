#include<bits/stdc++.h>
#define ll long long
#define N 8010
#define M 810
using namespace std;
int n,m,t,ans;
struct E{int to,ne;} e[N];
int h[N],idx;
int dis[N],cd[N],num[N];

void add(int a,int b){
    e[++idx].to=b;
    e[idx].ne=h[a];
    h[a]=idx;
}

int dfs(int u,int fa){
    if(cd[u]==0){
        num[fa]++;
        //cout<<u<<" "<<num[fa]<<endl;
        return num[fa]-1;
    }
    for(int i=h[u];i!=-1;i=e[i].ne){
        int v=e[i].ne;
        dis[v]=dfs(v,u);
        dis[u]=max(dis[u],dis[v]+1);
    }
    //cout<<u<<" "<<dis[u]<<endl;
    return dis[u];
}

int read(){
    int f=1,x=0;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')    f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}
/*
void deep(int u){
    for(int i=h[u];i!=-1;i=e[i].ne){
        int v=e[i].to;
        if(deep[v]>deep[u]+1){
            deep[v]=deep[u]+1;
        }
    }
}
*/
void init(){
    memset(h,-1,sizeof h);
    for(int i=1;i<=n;i++)   dis[i]=0,num[i]=0;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    memset(h,-1,sizeof h);
    t=read();
    while(t--){
        init();
        n=read(),m=read();
        int v;
        for(int i=1;i<n;i++){
            v=read();
            add(i,v);
            cd[i]++;
        }
        dis[1]=dfs(1,0);
        //for(int i=1;i<=n;i++)   cout<<dis[i]<<" ";
        //cout<<endl;
        for(int i=1;i<=n;i++){
            if(cd[i]==0 && dis[i]!=0)    continue;
            else ans+=(dis[i]+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}
