#include<bits/stdc++.h>
using namespace std;
const int N=200003;
int head[N],nxt[N],fa[N],ver[N],c[N],tot,n,m;
bool v[N][15];
long long ans,otp;
void add(int x,int y){
    ver[++tot]=y,nxt[tot]=head[x],head[x]=tot;
}
void dfs(int x){
    for(int i=0;i<n;i++) v[x][i]=0;
    v[x][c[x]]=1;
    for(int i=head[x];i;i=nxt[i]){
        int y=ver[i];
        dfs(y);
        for(int j=0;j<n;j++) v[x][j]|=v[y][j];
    }
    for(int i=0;i<=n;i++)
        if(v[x][i]==0){
            ans+=i;
            break;
        }
}
void sc(int x){
    if(x==n+1){
        ans=0;
        dfs(1);
        otp=max(otp,ans);
        return;
    }
    for(int i=0;i<n;i++){
        c[x]=i;
        sc(x+1);
        c[x]=0;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T; cin>>T;
    while(T--){
        tot=0;
        for(int i=1;i<=n;i++) head[i]=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            add(fa[i],i);
        }
        sc(1);
        cout<<otp<<endl;
    }
    return 0;
}
