#include <bits/stdc++.h>
using namespace std;
int T,n,m,fa,s,ans;
int a[8010];
vector <int> tr[8010];
bool vis[10];
int h[10][10];
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void dfs2(int x,int fa){
    vis[x]=1;
    h[x][a[x]]=1;
    for(int i=0; i<tr[x].size(); i++){
        if(vis[tr[x][i]]) continue;
        dfs2(tr[x][i],x);
        for(int j=0; j<=n; j++) h[x][j]|=h[tr[x][i]][j];
    }
    for(int i=0; i<=n; i++){
        if(h[x][i]==0){
            s+=i;
            // cout<<x<<" "<<i<<endl;
            break;
        }
    }
}
int check(){
    memset(h,0,sizeof(h));
    memset(vis,0,sizeof(vis));
    s=0;
    dfs2(1,1);
    return s;
}
void dfs(int dep){
    if(dep>n){
        // for(int i=1; i<=n; i++) cout<<a[i]<<' ';
        // cout<<endl;
        ans=max(ans,check());
        return ;
    }
    for(int i=0; i<=n; i++){
        a[dep]=i;
        dfs(dep+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        ans=0;
        n=read(),m=read();
        for(int i=1; i<=n; i++) tr[i].clear();
        for(int i=2; i<=n; i++){
            fa=read();
            tr[fa].push_back(i);
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}